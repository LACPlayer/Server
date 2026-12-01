#include <QJsonObject>
#include "ChangePageRoutes.hpp"

QHttpServerResponse moveArrowLeft() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse moveArrowRight() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse moveArrowUp() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse moveArrowDown() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse playMedia() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse pauseMedia() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse stopMedia() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse goBackwardsMedia() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse goForwardsMedia() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}
