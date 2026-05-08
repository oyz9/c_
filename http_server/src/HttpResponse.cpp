#include "HttpResponse.h"
#include <fstream>
#include <sstream>

HttpResponse::HttpResponse()
    : statusCode_(200)
    , statusText_("OK")
{
    headers_["Content-Type"] = "text/html";
    headers_["Connection"] = "keep-alive";
}

void HttpResponse::setStatusCode(int code)
{
    statusCode_ = code;
    statusText_ = getStatusText();
}

void HttpResponse::setHeader(const std::string& key, const std::string& value)
{
    headers_[key] = value;
}

void HttpResponse::setBody(const std::string& body)
{
    body_ = body;
    std::ostringstream oss;
    oss << body_.size();
    headers_["Content-Length"] = oss.str();
}

void HttpResponse::setContentType(const std::string& type)
{
    headers_["Content-Type"] = type;
}

std::string HttpResponse::toString()
{
    std::ostringstream response;

    // 状态行
    response << "HTTP/1.1 " << statusCode_ << " " << statusText_ << "\r\n";

    // 响应头
    for (const auto& header : headers_) {
        response << header.first << ": " << header.second << "\r\n";
    }

    // 空行分隔头与体
    response << "\r\n";

    // 响应体
    response << body_;

    return response.str();
}

HttpResponse HttpResponse::make400()
{
    HttpResponse resp;
    resp.setStatusCode(400);
    resp.setBody("<html><body><h1>400 Bad Request</h1></body></html>");
    return resp;
}

HttpResponse HttpResponse::make404()
{
    HttpResponse resp;
    resp.setStatusCode(404);
    resp.setBody("<html><body><h1>404 Not Found</h1></body></html>");
    return resp;
}

HttpResponse HttpResponse::make500()
{
    HttpResponse resp;
    resp.setStatusCode(500);
    resp.setBody("<html><body><h1>500 Internal Server Error</h1></body></html>");
    return resp;
}

HttpResponse HttpResponse::makeStaticFile(const std::string& filePath)
{
    HttpResponse resp;

    std::ifstream file(filePath, std::ios::binary);
    if (!file.is_open()) {
        return make404();
    }

    std::ostringstream buffer;
    buffer << file.rdbuf();
    resp.setBody(buffer.str());

    // 根据文件扩展名设置 Content-Type
    if (filePath.size() >= 5 && filePath.substr(filePath.size() - 5) == ".html") {
        resp.setContentType("text/html");
    } else if (filePath.size() >= 4 && filePath.substr(filePath.size() - 4) == ".css") {
        resp.setContentType("text/css");
    } else if (filePath.size() >= 3 && filePath.substr(filePath.size() - 3) == ".js") {
        resp.setContentType("application/javascript");
    } else if (filePath.size() >= 4 && filePath.substr(filePath.size() - 4) == ".png") {
        resp.setContentType("image/png");
    } else if (filePath.size() >= 4 && filePath.substr(filePath.size() - 4) == ".jpg") {
        resp.setContentType("image/jpeg");
    } else {
        resp.setContentType("text/plain");
    }

    return resp;
}

void HttpResponse::reset()
{
    statusCode_ = 200;
    statusText_ = "OK";
    headers_.clear();
    body_.clear();
    headers_["Content-Type"] = "text/html";
    headers_["Connection"] = "keep-alive";
}

std::string HttpResponse::getStatusText() const
{
    switch (statusCode_) {
        case 200: return "OK";
        case 201: return "Created";
        case 204: return "No Content";
        case 301: return "Moved Permanently";
        case 302: return "Found";
        case 304: return "Not Modified";
        case 400: return "Bad Request";
        case 401: return "Unauthorized";
        case 403: return "Forbidden";
        case 404: return "Not Found";
        case 405: return "Method Not Allowed";
        case 500: return "Internal Server Error";
        case 502: return "Bad Gateway";
        case 503: return "Service Unavailable";
        default:  return "Unknown";
    }
}
