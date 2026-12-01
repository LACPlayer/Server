#ifndef DEVICEMANAGEMENT_HPP
#define DEVICEMANAGEMENT_HPP

#include <QHttpServerResponse>

QHttpServerResponse addDevice(qint32 deviceToken);
QHttpServerResponse removeDevice(qint32 deviceToken);

#endif // DEVICEMANAGEMENT_HPP
