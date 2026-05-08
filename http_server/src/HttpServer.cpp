#include "HttpServer.h"
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <fcntl.h>
#include <cstring>
#include <iostream>
#include <sstream>

HttpServer::HttpServer(int port, int threadCount)
    : port_(port)
    , serverFd_(-1)
    , running_(false)
    , epoll_(nullptr)
    , threadPool_(nullptr)
{
    epoll_ = new Epoll();
    threadPool_ = new ThreadPool(threadCount);
}

HttpServer::~HttpServer()
{
    running_ = false;
    if (serverFd_ != -1) {
        close(serverFd_);
    }
    delete epoll_;
    delete threadPool_;
}

void HttpServer::get(const std::string& path, RouteHandler handler)
{
    routes_["GET:" + path] = handler;
}

void HttpServer::post(const std::string& path, RouteHandler handler)
{
    routes_["POST:" + path] = handler;
}

void HttpServer::setStaticDir(const std::string& dir)
{
    staticDir_ = dir;
}

bool HttpServer::initServer()
{
    // 创建 socket
    serverFd_ = socket(AF_INET, SOCK_STREAM, 0);
    if (serverFd_ == -1) {
        std::cerr << "Socket creation failed: " << strerror(errno) << std::endl;
        return false;
    }

    // 设置端口复用
    int opt = 1;
    if (setsockopt(serverFd_, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt)) == -1) {
        std::cerr << "Setsockopt failed: " << strerror(errno) << std::endl;
        close(serverFd_);
        return false;
    }

    // 绑定地址
    struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_addr.s_addr = INADDR_ANY;
    addr.sin_port = htons(port_);

    if (bind(serverFd_, (struct sockaddr*)&addr, sizeof(addr)) == -1) {
        std::cerr << "Bind failed: " << strerror(errno) << std::endl;
        close(serverFd_);
        return false;
    }

    // 监听
    if (listen(serverFd_, SOMAXCONN) == -1) {
        std::cerr << "Listen failed: " << strerror(errno) << std::endl;
        close(serverFd_);
        return false;
    }

    // 设置非阻塞
    int flags = fcntl(serverFd_, F_GETFL, 0);
    fcntl(serverFd_, F_SETFL, flags | O_NONBLOCK);

    // 添加到 epoll 监听
    epoll_->addFd(serverFd_, EPOLLIN | EPOLLET);

    std::cout << "Server started on port " << port_ << std::endl;
    return true;
}

void HttpServer::acceptConnection()
{
    struct sockaddr_in clientAddr;
    socklen_t clientLen = sizeof(clientAddr);

    while (true) {
        int clientFd = accept(serverFd_, (struct sockaddr*)&clientAddr, &clientLen);
        if (clientFd == -1) {
            if (errno == EAGAIN || errno == EWOULDBLOCK) {
                // 没有更多连接了
                break;
            }
            std::cerr << "Accept failed: " << strerror(errno) << std::endl;
            break;
        }

        // 设置客户端 socket 为非阻塞
        int flags = fcntl(clientFd, F_GETFL, 0);
        fcntl(clientFd, F_SETFL, flags | O_NONBLOCK);

        // 添加到 epoll 监听
        epoll_->addFd(clientFd, EPOLLIN | EPOLLET);

        char clientIP[INET_ADDRSTRLEN];
        inet_ntop(AF_INET, &clientAddr.sin_addr, clientIP, INET_ADDRSTRLEN);
        std::cout << "New connection from " << clientIP << ":" << ntohs(clientAddr.sin_port) << std::endl;
    }
}

void HttpServer::handleClient(int clientFd)
{
    // 读取客户端请求
    char buffer[4096];
    std::string requestData;
    ssize_t bytesRead;

    while (true) {
        bytesRead = read(clientFd, buffer, sizeof(buffer) - 1);
        if (bytesRead > 0) {
            buffer[bytesRead] = '\0';
            requestData += buffer;
        } else if (bytesRead == 0) {
            // 客户端关闭连接
            close(clientFd);
            return;
        } else {
            if (errno == EAGAIN || errno == EWOULDBLOCK) {
                // 数据读取完毕
                break;
            }
            // 读取错误
            close(clientFd);
            return;
        }
    }

    // 解析请求
    HttpRequest req;
    if (!req.parse(requestData)) {
        HttpResponse resp = HttpResponse::make400();
        std::string respStr = resp.toString();
        write(clientFd, respStr.c_str(), respStr.size());
        close(clientFd);
        return;
    }

    // 路由分发
    HttpResponse resp = routeRequest(req);
    std::string respStr = resp.toString();
    write(clientFd, respStr.c_str(), respStr.size());

    // 如果是短连接，关闭连接
    if (req.getHeader("Connection") != "keep-alive") {
        close(clientFd);
    } else {
        // 长连接，重新添加到 epoll 等待下一个请求
        epoll_->addFd(clientFd, EPOLLIN | EPOLLET);
    }
}

HttpResponse HttpServer::routeRequest(const HttpRequest& req)
{
    std::string routeKey = req.getMethod() + ":" + req.getPath();

    // 查找路由表
    auto it = routes_.find(routeKey);
    if (it != routes_.end()) {
        try {
            return it->second(req);
        } catch (const std::exception& e) {
            std::cerr << "Route handler error: " << e.what() << std::endl;
            return HttpResponse::make500();
        }
    }

    // 如果设置了静态文件目录，尝试返回静态文件
    if (!staticDir_.empty()) {
        std::string filePath = staticDir_ + req.getPath();
        if (req.getPath() == "/") {
            filePath = staticDir_ + "/index.html";
        }
        return HttpResponse::makeStaticFile(filePath);
    }

    return HttpResponse::make404();
}

void HttpServer::start()
{
    if (!initServer()) {
        std::cerr << "Server initialization failed!" << std::endl;
        return;
    }

    running_ = true;
    std::cout << "Server is running. Press Ctrl+C to stop." << std::endl;

    while (running_) {
        // 等待事件
        std::vector<int> readyFds = epoll_->wait(1000); // 1秒超时

        for (int fd : readyFds) {
            if (fd == serverFd_) {
                // 有新连接
                acceptConnection();
            } else {
                // 有客户端数据到达，交给线程池处理
                threadPool_->enqueue([this, fd] {
                    handleClient(fd);
                });
            }
        }
    }

    std::cout << "Server stopped." << std::endl;
}
