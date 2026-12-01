#include <QJsonObject>
#include "ChangePageRoutes.hpp"

QHttpServerResponse goHome() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse goSettings() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse goBack() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse goValidate() {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}
