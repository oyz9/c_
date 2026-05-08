#include "Epoll.h"
#include <unistd.h>
#include <cstring>
#include <iostream>

Epoll::Epoll()
    : epollFd_(epoll_create1(0))
    , events_(MAX_EVENTS)
{
    if (epollFd_ == -1) {
        std::cerr << "Epoll creation failed: " << strerror(errno) << std::endl;
        exit(EXIT_FAILURE);
    }
}

Epoll::~Epoll()
{
    if (epollFd_ != -1) {
        close(epollFd_);
    }
}

void Epoll::addFd(int fd, uint32_t events)
{
    struct epoll_event ev;
    ev.events = events;
    ev.data.fd = fd;

    if (epoll_ctl(epollFd_, EPOLL_CTL_ADD, fd, &ev) == -1) {
        std::cerr << "Epoll add fd failed: " << strerror(errno) << std::endl;
    }
}

void Epoll::modFd(int fd, uint32_t events)
{
    struct epoll_event ev;
    ev.events = events;
    ev.data.fd = fd;

    if (epoll_ctl(epollFd_, EPOLL_CTL_MOD, fd, &ev) == -1) {
        std::cerr << "Epoll mod fd failed: " << strerror(errno) << std::endl;
    }
}

void Epoll::delFd(int fd)
{
    if (epoll_ctl(epollFd_, EPOLL_CTL_DEL, fd, nullptr) == -1) {
        std::cerr << "Epoll del fd failed: " << strerror(errno) << std::endl;
    }
}

std::vector<int> Epoll::wait(int timeoutMs)
{
    std::vector<int> readyFds;

    int numEvents = epoll_wait(epollFd_, events_.data(), MAX_EVENTS, timeoutMs);

    if (numEvents == -1) {
        if (errno != EINTR) {
            std::cerr << "Epoll wait failed: " << strerror(errno) << std::endl;
        }
        return readyFds;
    }

    for (int i = 0; i < numEvents; ++i) {
        readyFds.push_back(events_[i].data.fd);
    }

    return readyFds;
}
