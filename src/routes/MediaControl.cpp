#include <QJsonObject>
#include "WebServer.hpp"

#include <QHttpServerRequest>

QHttpServerResponse WebServer::moveArrowLeft(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::moveArrowRight(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::moveArrowUp(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::moveArrowDown(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::playMedia(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::pauseMedia(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::stopMedia(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::goBackwardsMedia(const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::goForwardsMedia(const QHttpServerRequest &request) {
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
