#include <QJsonObject>
#include "ChangePageRoutes.hpp"

QHttpServerResponse chooseSubtitleTrack(qint32 trackIndex) {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}

QHttpServerResponse chooseAudioTrack(qint32 trackIndex) {
    QJsonObject json;
    json["code"] = 200;

    return QHttpServerResponse(json);
}
