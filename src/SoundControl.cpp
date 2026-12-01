#include <QJsonObject>
#include "ChangePageRoutes.hpp"

QHttpServerResponse muteSound() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse unmuteSound() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse increaseVolume() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse decreaseVolume() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}
