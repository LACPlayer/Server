#include <QCoreApplication>
#include <QHttpServer>
#include <QTcpServer>
#include <QDebug>
#include "ChangePageRoutes.hpp"
#include "ChooseTrack.hpp"
#include "MediaControl.hpp"
#include "MediaQueue.hpp"
#include "SoundControl.hpp"
#include "deviceManagement.hpp"

int main(int argc, char *argv[]) {
    QCoreApplication app(argc, argv);
    QHttpServer server;

    server.route("/addDevice/<arg>", [](qint32 deviceToken) { return addDevice(deviceToken); });
    server.route("/removeDevice/<arg>", [](qint32 deviceToken) { return removeDevice(deviceToken); });

    server.route("/goHome", []() { return goHome(); });
    server.route("/goSettings", []() { return goSettings(); });
    server.route("/goBack", []() { return goBack(); });
    server.route("/goValidate", []() { return goValidate(); });

    server.route("/moveArrowLeft", []() { return moveArrowLeft(); });
    server.route("/moveArrowRight", []() { return moveArrowRight(); });
    server.route("/moveArrowUp", []() { return moveArrowUp(); });
    server.route("/moveArrowDown", []() { return moveArrowDown(); });
    server.route("/playMedia", []() { return playMedia(); });
    server.route("/pauseMedia", []() { return pauseMedia(); });
    server.route("/stopMedia", []() { return stopMedia(); });
    server.route("/goBackwardsMedia", []() { return goBackwardsMedia(); });
    server.route("/goForwardsMedia", []() { return goForwardsMedia(); });

    server.route("/muteSound", []() { return muteSound(); });
    server.route("/unmuteSound", []() { return unmuteSound(); });
    server.route("/increaseVolume", []() { return increaseVolume(); });
    server.route("/decreaseVolume", []() { return decreaseVolume(); });

    server.route("/chooseSubtitleTrack/<arg>", [](qint32 trackIndex) { return chooseSubtitleTrack(trackIndex); });
    server.route("/chooseAudioTrack/<arg>", [](qint32 trackIndex) { return chooseAudioTrack(trackIndex); });

    server.route("/addMediaToQueue", []() { return addMediaToQueue(); });
    server.route("/removeMediaFromQueue", []() { return removeMediaFromQueue(); });

    QTcpServer tcp;
    tcp.listen(QHostAddress::Any, 8080);
    server.bind(&tcp);

    qDebug() << "Server started, go to http://localhost:8080";
    return app.exec();
}
