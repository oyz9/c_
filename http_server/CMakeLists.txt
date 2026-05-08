cmake_minimum_required(VERSION 3.10)
project(http_server)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 查找线程库
find_package(Threads REQUIRED)

# 源文件
set(SOURCES
    src/main.cpp
    src/HttpServer.cpp
    src/HttpRequest.cpp
    src/HttpResponse.cpp
    src/ThreadPool.cpp
    src/Epoll.cpp
)

# 头文件
set(HEADERS
    include/HttpServer.h
    include/HttpRequest.h
    include/HttpResponse.h
    include/ThreadPool.h
    include/Epoll.h
)

# 可执行文件
add_executable(http_server ${SOURCES} ${HEADERS})

# 包含头文件目录
target_include_directories(http_server PRIVATE include)

# 链接线程库
target_link_libraries(http_server Threads::Threads)
