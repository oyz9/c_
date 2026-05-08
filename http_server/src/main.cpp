#include "HttpServer.h"
#include <iostream>

int main() {
    // 创建服务器，监听 8080 端口，使用 4 个线程
    HttpServer server(8080, 4);

    // 注册 GET 路由
    server.get("/", [](const HttpRequest& req) {
        HttpResponse resp;
        resp.setBody("<html><body>"
                      "<h1>Welcome to HTTP Server!</h1>"
                      "<p>This is a C++ HTTP server using Epoll + ThreadPool.</p>"
                      "<p>Try visiting <a href='/hello'>/hello</a></p>"
                      "</body></html>");
        return resp;
    });

    server.get("/hello", [](const HttpRequest& req) {
        HttpResponse resp;
        resp.setBody("<html><body><h1>Hello, World!</h1></body></html>");
        return resp;
    });

    server.get("/json", [](const HttpRequest& req) {
        HttpResponse resp;
        resp.setContentType("application/json");
        resp.setBody("{\"message\": \"Hello, JSON!\", \"status\": \"ok\"}");
        return resp;
    });

    // 注册 POST 路由
    server.post("/echo", [](const HttpRequest& req) {
        HttpResponse resp;
        resp.setContentType("text/plain");
        resp.setBody("You sent: " + req.getBody());
        return resp;
    });

    // 设置静态文件目录（可选）
    // server.setStaticDir("./static");

    // 启动服务器
    std::cout << "Starting HTTP server..." << std::endl;
    server.start();

    return 0;
}
