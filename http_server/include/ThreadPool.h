#ifndef THREADPOOL_H
#define THREADPOOL_H

#include <vector>
#include <queue>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <functional>
#include <future>
#include <memory>

class ThreadPool {
public:
    // 构造函数，启动 numThreads 个工作线程
    explicit ThreadPool(size_t numThreads);
    // 析构函数，等待所有任务完成并停止线程
    ~ThreadPool();

    // 禁止拷贝
    ThreadPool(const ThreadPool&) = delete;
    ThreadPool& operator=(const ThreadPool&) = delete;

    // 提交任务到线程池，返回一个 future 对象获取结果
    template<class F, class... Args>
    auto enqueue(F&& f, Args&&... args)
        -> std::future<typename std::result_of<F(Args...)>::type>;

    // 获取线程池大小
    size_t size() const { return workers_.size(); }

private:
    // 工作线程
    std::vector<std::thread> workers_;
    // 任务队列
    std::queue<std::function<void()>> tasks_;

    // 同步
    std::mutex queueMutex_;
    std::condition_variable condition_;
    bool stop_;
};

// 模板函数需要在头文件中实现
template<class F, class... Args>
auto ThreadPool::enqueue(F&& f, Args&&... args)
    -> std::future<typename std::result_of<F(Args...)>::type>
{
    using return_type = typename std::result_of<F(Args...)>::type;

    // 创建一个 packaged_task 包装函数
    auto task = std::make_shared<std::packaged_task<return_type()>>(
        std::bind(std::forward<F>(f), std::forward<Args>(args)...)
    );

    std::future<return_type> result = task->get_future();

    {
        std::unique_lock<std::mutex> lock(queueMutex_);

        // 线程池已停止，不允许提交新任务
        if (stop_) {
            throw std::runtime_error("enqueue on stopped ThreadPool");
        }

        // 将任务加入队列
        tasks_.emplace([task](){ (*task)(); });
    }

    // 通知一个等待的工作线程
    condition_.notify_one();
    return result;
}

#endif // THREADPOOL_H
