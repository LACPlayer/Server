#include "WebServer.hpp"

#include <QJsonObject>
#include <vector>
#include <QHttpServerRequest>
#include <QStandardPaths>
#include <QDir>

QHttpServerResponse WebServer::generateInvitationToken()
{
    QJsonObject json;

    QString token = QUuid::createUuid().toString(QUuid::WithoutBraces);

    invitationTokens.insert(token);

    json["code"] = 200;
    json["invitToken"] = token;

    // TODO: make sure this code is invalid in 2 minutes after creation

    return QHttpServerResponse(json);
}

QHttpServerResponse WebServer::addDevice(const QHttpServerRequest &request)
{
    QJsonObject json;

    QString invitToken = "";

    getTokenFromRequest(request, invitToken);

    if (!invitToken.isEmpty() && invitationTokens.contains(invitToken))
    {
        invitationTokens.remove(invitToken);

        QString token = QUuid::createUuid().toString(QUuid::WithoutBraces);
        QString hashString = hash(token);

        authTokens.insert(hashString);

        QString folder = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);
        QDir().mkpath(folder);

        QFile file(folder + "/" + CONFIG_FILENAME);

        if (file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text))
        {
            QTextStream out(&file);

            out << hashString << "\n";
            file.close();
        }
        json["code"] = HTTP_ACCEPTED;
        json["authToken"] = token;
        return QHttpServerResponse(json);
    }

    json["code"] = HTTP_REFUSED;

    return QHttpServerResponse(json);
}

QHttpServerResponse WebServer::removeDevice(const QHttpServerRequest &request)
{
    QJsonObject json;
    QString token = "";

    json["code"] = HTTP_ACCEPTED;

    getTokenFromRequest(request, token);

    QString hashString = hash(token);

    if (!authTokens.remove(hashString))
    {
        json["code"] = HTTP_NOTFOUND;
        return QHttpServerResponse(json);
    }

    QString folder = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);
    QFile file(folder + "/" + CONFIG_FILENAME);

    if (file.open(QIODevice::WriteOnly | QIODevice::Truncate | QIODevice::Text)) {
        file.setPermissions(QFileDevice::ReadOwner | QFileDevice::WriteOwner);

        QTextStream out(&file);

        for (const QString &hash : std::as_const(authTokens))
        {
            out << hash << "\n";
        }
        file.close();
    }

    return QHttpServerResponse(json);
}
