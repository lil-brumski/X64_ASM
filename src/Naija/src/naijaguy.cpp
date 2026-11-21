#include "naijaguy.hpp"
#include <QDebug>

NaijaGuy::NaijaGuy(QObject *parent) : QObject{parent} {}

void NaijaGuy::doStuff(const QString& name)
{
    qInfo() << this << " Your name is: " << name;
}
