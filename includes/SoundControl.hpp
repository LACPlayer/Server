#ifndef SOUNDCONTROL_HPP
#define SOUNDCONTROL_HPP

#include <QHttpServerResponse>

QHttpServerResponse muteSound();
QHttpServerResponse unmuteSound();
QHttpServerResponse increaseVolume();
QHttpServerResponse decreaseVolume();

#endif // SOUNDCONTROL_HPP
