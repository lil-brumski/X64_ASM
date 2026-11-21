#ifndef NAIJAGUY_HPP
#define NAIJAGUY_HPP

#include <QObject>

class NaijaGuy : public QObject {
    Q_OBJECT
  public:
    explicit NaijaGuy(QObject *parent = nullptr);

  signals:
  public slots:
    void doStuff(const QString&);
};

#endif // NAIJAGUY_HPP
