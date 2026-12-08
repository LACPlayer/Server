#include <QJsonObject>
#include "WebServer.hpp"

#include <QHttpServerRequest>

QHttpServerResponse WebServer::muteSound(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::unmuteSound(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::increaseVolume(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::decreaseVolume(const QHttpServerRequest &request) {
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
