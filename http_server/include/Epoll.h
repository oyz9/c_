#ifndef EPOLL_H
#define EPOLL_H

#include <sys/epoll.h>
#include <vector>
#include <unordered_map>

class Epoll {
public:
    Epoll();
    ~Epoll();

    // 添加文件描述符到 epoll 监听
    void addFd(int fd, uint32_t events);
    // 修改文件描述符的监听事件
    void modFd(int fd, uint32_t events);
    // 从 epoll 中删除文件描述符
    void delFd(int fd);

    // 等待事件发生，返回就绪的文件描述符列表
    std::vector<int> wait(int timeoutMs = -1);

    int getFd() const { return epollFd_; }

private:
    int epollFd_;                                    // epoll 实例的文件描述符
    std::vector<struct epoll_event> events_;          // 就绪事件数组
    static const int MAX_EVENTS = 1024;               // 最大事件数
};

#endif // EPOLL_H
