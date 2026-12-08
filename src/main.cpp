#include <QCoreApplication>
#include <QHttpServer>
#include <QTcpServer>
#include <QDebug>
#include "WebServer.hpp"

int main(int argc, char *argv[]) {
    QCoreApplication app(argc, argv);
    QHttpServer server;
    WebServer webServer;

    app.setOrganizationName("LACPlayer");
    app.setApplicationName("API");

    webServer.loadHashesFromFile();

    server.route("/goHome", [&](const QHttpServerRequest &request) { return webServer.goHome(request); });
    server.route("/goSettings", [&](const QHttpServerRequest &request) { return webServer.goSettings(request); });
    server.route("/goBack", [&](const QHttpServerRequest &request) { return webServer.goBack(request); });
    server.route("/goValidate", [&](const QHttpServerRequest &request) { return webServer.goValidate(request); });

    server.route("/moveArrowLeft", [&](const QHttpServerRequest &request) { return webServer.moveArrowLeft(request); });
    server.route("/moveArrowRight", [&](const QHttpServerRequest &request) { return webServer.moveArrowRight(request); });
    server.route("/moveArrowUp", [&](const QHttpServerRequest &request) { return webServer.moveArrowUp(request); });
    server.route("/moveArrowDown", [&](const QHttpServerRequest &request) { return webServer.moveArrowDown(request); });
    server.route("/playMedia", [&](const QHttpServerRequest &request) { return webServer.playMedia(request); });
    server.route("/pauseMedia", [&](const QHttpServerRequest &request) { return webServer.pauseMedia(request); });
    server.route("/stopMedia", [&](const QHttpServerRequest &request) { return webServer.stopMedia(request); });
    server.route("/goBackwardsMedia", [&](const QHttpServerRequest &request) { return webServer.goBackwardsMedia(request); });
    server.route("/goForwardsMedia", [&](const QHttpServerRequest &request) { return webServer.goForwardsMedia(request); });

    server.route("/muteSound", [&](const QHttpServerRequest &request) { return webServer.muteSound(request); });
    server.route("/unmuteSound", [&](const QHttpServerRequest &request) { return webServer.unmuteSound(request); });
    server.route("/increaseVolume", [&](const QHttpServerRequest &request) { return webServer.increaseVolume(request); });
    server.route("/decreaseVolume", [&](const QHttpServerRequest &request) { return webServer.decreaseVolume(request); });

    server.route("/chooseSubtitleTrack/<arg>", [&](qint32 trackIndex, const QHttpServerRequest &request) { return webServer.chooseSubtitleTrack(trackIndex, request); });
    server.route("/chooseAudioTrack/<arg>", [&](qint32 trackIndex, const QHttpServerRequest &request) { return webServer.chooseAudioTrack(trackIndex, request); });

    server.route("/addMediaToQueue", [&](const QHttpServerRequest &request) { return webServer.addMediaToQueue(request); });
    server.route("/removeMediaFromQueue", [&](const QHttpServerRequest &request) { return webServer.removeMediaFromQueue(request); });

    server.route("/generateInvitationToken", [&]() { return webServer.generateInvitationToken(); });
    server.route("/addDevice", [&](const QHttpServerRequest &request) { return webServer.addDevice(request); });
    server.route("/removeDevice", [&](const QHttpServerRequest &request) { return webServer.removeDevice(request); });

    QTcpServer tcp;
    tcp.listen(QHostAddress::Any, 8080);
    server.bind(&tcp);

    qDebug() << "Server started, go to http://localhost:8080\n";
    return app.exec();
}
