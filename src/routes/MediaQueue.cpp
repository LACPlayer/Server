#include <QJsonObject>
#include "WebServer.hpp"

#include <QHttpServerRequest>

QHttpServerResponse WebServer::addMediaToQueue(const QHttpServerRequest &request) { // TODO: what parameter type to send media info?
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

QHttpServerResponse WebServer::removeMediaFromQueue(const QHttpServerRequest &request) { // TODO: what parameter type to send media info?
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
