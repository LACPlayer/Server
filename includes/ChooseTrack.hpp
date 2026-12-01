#ifndef CHOOSETRACK_HPP
#define CHOOSETRACK_HPP

#include <QHttpServerResponse>

QHttpServerResponse chooseSubtitleTrack(qint32 trackIndex);
QHttpServerResponse chooseAudioTrack(qint32 trackIndex);

#endif // CHOOSETRACK_HPP
