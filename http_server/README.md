# C++ HTTP Server

基于 C++11 的高并发 HTTP 服务器，使用 Epoll IO 多路复用 + 线程池实现。

## 技术栈

- C++11
- Epoll IO 多路复用（边缘触发 ET）
- 线程池（std::thread + 互斥锁 + 条件变量）
- Socket 网络编程
- HTTP/1.1 协议解析

## 项目结构

```
http_server/
├── CMakeLists.txt          # CMake 构建配置
├── README.md
├── include/                # 头文件
│   ├── Epoll.h             # Epoll IO 多路复用封装
│   ├── ThreadPool.h        # 线程池
│   ├── HttpRequest.h       # HTTP 请求解析
│   ├── HttpResponse.h      # HTTP 响应构造
│   └── HttpServer.h        # 服务器主类
├── src/                    # 源文件
│   ├── main.cpp            # 入口 + 路由注册
│   ├── Epoll.cpp
│   ├── ThreadPool.cpp
│   ├── HttpRequest.cpp
│   ├── HttpResponse.cpp
│   └── HttpServer.cpp
└── static/                 # 静态文件目录
    └── index.html
```

## 核心特性

1. **Reactor 模型**：主线程负责 accept 新连接，工作线程处理请求
2. **Epoll 边缘触发**：高效的事件通知机制
3. **线程池**：避免频繁创建/销毁线程的开销
4. **路由注册**：支持 GET/POST 方法的路由分发
5. **静态文件服务**：支持 HTML/CSS/JS/图片等静态文件
6. **HTTP 协议解析**：支持请求行、请求头、请求体的解析

## 编译与运行

### Linux 环境

```bash
mkdir build && cd build
cmake ..
make
./http_server
```

### 使用 CLion

直接用 CLion 打开项目目录，CMake 会自动配置。

## 测试

启动服务器后，浏览器访问：

```
http://localhost:8080/       # 首页
http://localhost:8080/hello  # Hello World
http://localhost:8080/json   # JSON 响应
```

POST 请求测试：

```bash
curl -X POST -d "Hello Server" http://localhost:8080/echo
```

## 面试亮点

- 使用 Epoll ET 模式实现高并发，区别于传统的 select/poll
- 线程池避免线程频繁创建销毁，提高性能
- Reactor 模型，主从线程分离
- RAII 管理资源，异常安全
- 完整的 HTTP 协议解析
