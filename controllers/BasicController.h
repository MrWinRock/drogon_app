#pragma once
#include <drogon/HttpController.h>
#include "BaseAPI.h"

class BasicController : public HttpController<BasicController>, public BaseAPI 
{
public:
    METHOD_LIST_BEGIN
        ADD_METHOD_TO(BasicController::getApiStatus, API_PATH("/status"), Get);
        ADD_METHOD_TO(BasicController::getApiVersion, API_PATH("/version"), Get);
        ADD_METHOD_TO(BasicController::fish, API_PATH("/fish"), Get);
    METHOD_LIST_END

    void getApiStatus(const HttpRequestPtr& req, 
                    std::function<void (const HttpResponsePtr &)> &&callback);
    
    void getApiVersion(const HttpRequestPtr& req, 
                    std::function<void (const HttpResponsePtr &)> &&callback);
    
    void fish(const HttpRequestPtr& req, 
                    std::function<void (const HttpResponsePtr &)> &&callback);
};