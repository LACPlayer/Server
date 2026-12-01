#include <QJsonObject>
#include "deviceManagement.hpp"

QHttpServerResponse addDevice(qint32 deviceToken)
{
    QJsonObject json;
    json["code"] = 200;

    // TODO: REGISTER DEVICE SOMEWHERE (FILE, BDD, ???)

    return QHttpServerResponse(json);
}

QHttpServerResponse removeDevice(qint32 deviceToken)
{
    QJsonObject json;
    json["code"] = 200;

    // TODO: UNREGISTER DEVICE SOMEWHERE (FILE, BDD, ???)

    return QHttpServerResponse(json);
}
