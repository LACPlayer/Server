#include <QJsonObject>
#include "WebServer.hpp"

#include <QHttpServerRequest>

QHttpServerResponse WebServer::chooseSubtitleTrack(qint32 trackIndex, const QHttpServerRequest &request) {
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

QHttpServerResponse WebServer::chooseAudioTrack(qint32 trackIndex, const QHttpServerRequest &request) {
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
