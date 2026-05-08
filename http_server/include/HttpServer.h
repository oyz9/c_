#ifndef HTTPSERVER_H
#define HTTPSERVER_H

#include <string>
#include <functional>
#include <unordered_map>
#include "Epoll.h"
#include "ThreadPool.h"
#include "HttpRequest.h"
#include "HttpResponse.h"

class HttpServer {
public:
    // 路由处理函数类型：接收请求，返回响应
    using RouteHandler = std::function<HttpResponse(const HttpRequest&)>;

    HttpServer(int port, int threadCount = 4);
    ~HttpServer();

    // 注册 GET 路由
    void get(const std::string& path, RouteHandler handler);
    // 注册 POST 路由
    void post(const std::string& path, RouteHandler handler);

    // 启动服务器
    void start();

    // 设置静态文件根目录
    void setStaticDir(const std::string& dir);

private:
    // 初始化服务器 socket
    bool initServer();
    // 接受新连接
    void acceptConnection();
    // 处理客户端请求
    void handleClient(int clientFd);
    // 路由分发
    HttpResponse routeRequest(const HttpRequest& req);

    int port_;                                          // 监听端口
    int serverFd_;                                      // 服务器 socket
    bool running_;                                      // 运行标志
    std::string staticDir_;                             // 静态文件目录

    Epoll* epoll_;                                      // IO 多路复用
    ThreadPool* threadPool_;                            // 线程池

    // 路由表：方法+路径 -> 处理函数
    std::unordered_map<std::string, RouteHandler> routes_;
};

#endif
