#pragma once
#include <drogon/HttpController.h>

using namespace drogon;

#define API_PATH(path) "/api" path

class BaseAPI {
public:
    HttpResponsePtr jsonResponse(bool success, const std::string &message, const Json::Value &data = Json::nullValue, HttpStatusCode statusCode = k200OK) {
        Json::Value root;
        root["success"] = success;
        root["status"] = static_cast<int>(statusCode);
        root["message"] = message;
        if (!data.isNull()) {
            root["data"] = data;
        }
        
        auto resp = HttpResponse::newHttpJsonResponse(root);
        resp->setStatusCode(statusCode);
        resp->addHeader("Access-Control-Allow-Origin", "*");
        return resp;
    }

    void sendError(const std::function<void(const HttpResponsePtr &)> &callback, 
                   const std::string &errorMsg, 
                   HttpStatusCode code = k400BadRequest) {
        auto resp = jsonResponse(false, errorMsg);
        resp->setStatusCode(code);
        callback(resp);
    }
};