#include "HttpRequest.h"
#include <sstream>
#include <algorithm>

HttpRequest::HttpRequest()
    : complete_(false)
{
}

bool HttpRequest::parse(const std::string& raw)
{
    reset();

    std::istringstream stream(raw);
    std::string line;

    // 解析请求行
    if (!std::getline(stream, line)) {
        return false;
    }

    // 去除行尾的 \r
    if (!line.empty() && line.back() == '\r') {
        line.pop_back();
    }

    if (!parseRequestLine(line)) {
        return false;
    }

    // 解析请求头
    while (std::getline(stream, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }

        // 空行表示请求头结束
        if (line.empty()) {
            break;
        }

        if (!parseHeader(line)) {
            return false;
        }
    }

    // 解析请求体
    std::string body;
    while (std::getline(stream, line)) {
        body += line + "\n";
    }
    if (!body.empty()) {
        body.pop_back(); // 去掉最后一个换行
    }
    body_ = body;

    complete_ = true;
    return true;
}

std::string HttpRequest::getHeader(const std::string& key) const
{
    auto it = headers_.find(key);
    if (it != headers_.end()) {
        return it->second;
    }
    return "";
}

void HttpRequest::reset()
{
    method_.clear();
    path_.clear();
    version_.clear();
    body_.clear();
    headers_.clear();
    complete_ = false;
}

bool HttpRequest::parseRequestLine(const std::string& line)
{
    std::istringstream stream(line);
    if (!(stream >> method_ >> path_ >> version_)) {
        return false;
    }
    return true;
}

bool HttpRequest::parseHeader(const std::string& line)
{
    auto pos = line.find(": ");
    if (pos == std::string::npos) {
        return false;
    }

    std::string key = line.substr(0, pos);
    std::string value = line.substr(pos + 2);

    headers_[key] = value;
    return true;
}
