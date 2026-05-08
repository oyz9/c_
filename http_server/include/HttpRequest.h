#ifndef HTTPREQUEST_H
#define HTTPREQUEST_H

#include <string>
#include <unordered_map>

class HttpRequest {
public:
    HttpRequest();

    // 解析 HTTP 请求
    bool parse(const std::string& raw);

    // getter 方法
    std::string getMethod() const { return method_; }
    std::string getPath() const { return path_; }
    std::string getVersion() const { return version_; }
    std::string getBody() const { return body_; }
    std::string getHeader(const std::string& key) const;

    // 判断是否解析完成
    bool isComplete() const { return complete_; }

    // 重置，用于复用对象
    void reset();

private:
    // 解析请求行
    bool parseRequestLine(const std::string& line);
    // 解析请求头
    bool parseHeader(const std::string& line);

    std::string method_;                    // 请求方法 GET/POST
    std::string path_;                      // 请求路径
    std::string version_;                   // HTTP 版本
    std::string body_;                      // 请求体
    std::unordered_map<std::string, std::string> headers_;  // 请求头

    bool complete_;                         // 是否解析完成
};

#endif // HTTPREQUEST_H
