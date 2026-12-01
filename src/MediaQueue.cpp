#include <QJsonObject>
#include "ChangePageRoutes.hpp"

QHttpServerResponse addMediaToQueue() { // TODO: what parameter type to send media info?
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse removeMediaFromQueue() { // TODO: what parameter type to send media info?
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}
