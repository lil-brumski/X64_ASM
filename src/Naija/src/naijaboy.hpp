#ifndef NAIJABOY_HPP
#define NAIJABOY_HPP

#include <QObject>

class NaijaBoy : public QObject {
    Q_OBJECT
  public:
    explicit NaijaBoy(QObject *parent = nullptr);

signals:
    void doneIt(const QString&);
public:
    void name(const QString& name);
};

#endif // NAIJABOY_HPP
