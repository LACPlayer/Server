#include <QJsonObject>
#include "WebServer.hpp"

#include <QHttpServerRequest>

QHttpServerResponse WebServer::goHome(const QHttpServerRequest &request)
{
    QJsonObject json;

    if (isTokenValid(request))
    {
        json["code"] = HTTP_ACCEPTED;
    }
    else
    {
        json["code"] = HTTP_REFUSED;
    }

    return QHttpServerResponse(json);
}

QHttpServerResponse WebServer::goSettings(const QHttpServerRequest &request) {
    QJsonObject json;

    if (isTokenValid(request))
    {
        json["code"] = HTTP_ACCEPTED;
    }
    else
    {
        json["code"] = HTTP_REFUSED;
    }

    json["code"] = HTTP_REFUSED;

    return QHttpServerResponse(json);
}

QHttpServerResponse WebServer::goBack(const QHttpServerRequest &request) {
    QJsonObject json;

    if (isTokenValid(request))
    {
        json["code"] = HTTP_ACCEPTED;
    }
    else
    {
        json["code"] = HTTP_REFUSED;
    }

    return QHttpServerResponse(json);
}

QHttpServerResponse WebServer::goValidate(const QHttpServerRequest &request) {
    QJsonObject json;

    if (isTokenValid(request))
    {
        json["code"] = HTTP_ACCEPTED;
    }
    else
    {
        json["code"] = HTTP_REFUSED;
    }

    return QHttpServerResponse(json);
}
