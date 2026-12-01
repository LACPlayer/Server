#ifndef MEDIACONTROL_HPP
#define MEDIACONTROL_HPP

#include <QHttpServerResponse>

QHttpServerResponse moveArrowLeft();
QHttpServerResponse moveArrowRight();
QHttpServerResponse moveArrowUp();
QHttpServerResponse moveArrowDown();
QHttpServerResponse playMedia();
QHttpServerResponse pauseMedia();
QHttpServerResponse stopMedia();
QHttpServerResponse goBackwardsMedia();
QHttpServerResponse goForwardsMedia();

#endif // MEDIACONTROL_HPP
