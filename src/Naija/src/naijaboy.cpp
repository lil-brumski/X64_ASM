#include "naijaboy.hpp"
#include <iostream>

NaijaBoy::NaijaBoy(QObject *parent) : QObject{parent} {
    // std::cout << "Hello Bro" << std::endl;
}

void NaijaBoy::name(const QString &name)
{
    emit this->doneIt(name);
}
