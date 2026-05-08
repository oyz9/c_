#ifndef HTTPRESPONSE_H
#define HTTPRESPONSE_H

#include <string>
#include <unordered_map>

class HttpResponse {
public:
    HttpResponse();

    void setStatusCode(int code);
    void setHeader(const std::string& key, const std::string& value);
    void setBody(const std::string& body);
    void setContentType(const std::string& type);

    std::string toString();

    static HttpResponse make400();
    static HttpResponse make404();
    static HttpResponse make500();
    static HttpResponse makeStaticFile(const std::string& filePath);

    void reset();

private:
    std::string getStatusText() const;

    int statusCode_;
    std::string statusText_;
    std::unordered_map<std::string, std::string> headers_;
    std::string body_;
};

#endif
