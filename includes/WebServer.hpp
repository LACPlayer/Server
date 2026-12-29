#ifndef WEBSERVER_HPP
#define WEBSERVER_HPP
#define HTTP_ACCEPTED 200
#define HTTP_REFUSED 403
#define HTTP_NOTFOUND 404

#include <QHttpServerResponse>

class WebServer
{
public:
    WebServer();

    QHttpServerResponse goHome(const QHttpServerRequest &request);
    QHttpServerResponse goSettings(const QHttpServerRequest &request);
    QHttpServerResponse goBack(const QHttpServerRequest &request);
    QHttpServerResponse goValidate(const QHttpServerRequest &request);

    QHttpServerResponse chooseSubtitleTrack(qint32 trackIndex, const QHttpServerRequest &request);
    QHttpServerResponse chooseAudioTrack(qint32 trackIndex, const QHttpServerRequest &request);
    QHttpServerResponse moveArrowLeft(const QHttpServerRequest &request);
    QHttpServerResponse moveArrowRight(const QHttpServerRequest &request);
    QHttpServerResponse moveArrowUp(const QHttpServerRequest &request);
    QHttpServerResponse moveArrowDown(const QHttpServerRequest &request);
    QHttpServerResponse playMedia(const QHttpServerRequest &request);
    QHttpServerResponse pauseMedia(const QHttpServerRequest &request);
    QHttpServerResponse stopMedia(const QHttpServerRequest &request);
    QHttpServerResponse goBackwardsMedia(const QHttpServerRequest &request);
    QHttpServerResponse goForwardsMedia(const QHttpServerRequest &request);

    QHttpServerResponse addMediaToQueue(const QHttpServerRequest &request);
    QHttpServerResponse removeMediaFromQueue(const QHttpServerRequest &request);

    QHttpServerResponse muteSound(const QHttpServerRequest &request);
    QHttpServerResponse unmuteSound(const QHttpServerRequest &request);
    QHttpServerResponse increaseVolume(const QHttpServerRequest &request);
    QHttpServerResponse decreaseVolume(const QHttpServerRequest &request);

    QHttpServerResponse generateInvitationToken();
    QHttpServerResponse addDevice(const QHttpServerRequest &request);
    QHttpServerResponse removeDevice(const QHttpServerRequest &request);

    void loadHashesFromFile();

    bool isTokenValid(const QHttpServerRequest &request) const;

private:
    static constexpr const char* CONFIG_FILENAME = "tokens";
    QSet<QString> invitationTokens;
    QSet<QString> authTokens;
    static QString hash(const QString &token);
    static bool getTokenFromRequest(const QHttpServerRequest &request, QString &string);
};

#endif // WEBSERVER_HPP
