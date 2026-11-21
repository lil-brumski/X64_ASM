#include "naijaboy.hpp"
#include "naijaguy.hpp"
#include "ui/oga.hpp"

#include <QApplication>
#include <QTranslator>

#include <iostream>

import njm;

int main(int argc, char** argv){
    QApplication app(argc, argv);

    njm::Welcome w;
    w.hello();

    NaijaGuy ng;
    NaijaBoy nb;

    QObject::connect(&nb, &NaijaBoy::doneIt, &ng, &NaijaGuy::doStuff);
    nb.name("David Tamaratare Oghenebrume");

    QMainWindow* o = new Oga();
    o->setWindowTitle("Naija");
    // o->setWindowIcon()
    o->show();

    return app.exec();
}