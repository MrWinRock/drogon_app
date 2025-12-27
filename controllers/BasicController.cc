#include "BasicController.h"

void BasicController::getApiStatus(const HttpRequestPtr& req, 
                                 std::function<void (const HttpResponsePtr &)> &&callback) 
{
    bool apiFound = true;

    if (!apiFound) {
        sendError(callback, "API not found", k404NotFound);
        return;
    }

    Json::Value apiData;
    apiData["api"] = "C++Developer";
    apiData["framework"] = "Drogon";

    auto resp = jsonResponse(true, "Data retrieved successfully", apiData);
    callback(resp);
}

void BasicController::getApiVersion(const HttpRequestPtr& req, 
                                 std::function<void (const HttpResponsePtr &)> &&callback) 
{
    bool apiFound = true;

    if (!apiFound) {
        sendError(callback, "API not found", k404NotFound);
        return;
    }

    Json::Value apiData;
    apiData["version"] = "1.0.0";

    auto resp = jsonResponse(true, "Data retrieved successfully", apiData);
    callback(resp);
}

void BasicController::fish(const HttpRequestPtr& req, 
                        std::function<void (const HttpResponsePtr &)> &&callback) 
{
    std::string fish = "<><";
    auto resp = jsonResponse(true, "Data retrieved successfully", fish);
    callback(resp);
}