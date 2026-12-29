#include "WebServer.hpp"

#include <QHttpServerRequest>
#include <QUrlQuery>
#include <QStandardPaths>
#include <QDir>

WebServer::WebServer()
{}

QString WebServer::hash(const QString &token)
{
    QByteArray hashBytes = QCryptographicHash::hash(token.toUtf8(), QCryptographicHash::Sha256);

    return QString(hashBytes.toHex());
}

bool WebServer::isTokenValid(const QHttpServerRequest &request) const
{
    QString token = "";
    bool isTokenValid = getTokenFromRequest(request, token);

    if (isTokenValid)
    {
        isTokenValid = authTokens.contains(hash(token));
    }

    return isTokenValid;
}

bool WebServer::getTokenFromRequest(const QHttpServerRequest &request, QString &string)
{
    QUrlQuery query(request.url());

    if (query.hasQueryItem("token"))
    {
        string = query.queryItemValue("token");
    }
    return query.hasQueryItem("token");
}

void WebServer::loadHashesFromFile()
{
    QString folder = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);
    QFile file(folder + "/" + CONFIG_FILENAME);

    if (!file.exists())
    {
        return;
    }

    if (file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QTextStream in(&file);

        while (!in.atEnd())
        {
            QString line = in.readLine().trimmed();
            if (!line.isEmpty())
            {
                authTokens.insert(line);
            }
        }
        file.close();
    }
}
