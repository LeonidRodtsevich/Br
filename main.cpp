#include "widget.h"
#include <QTimer>

#include <QApplication>

int main(int argc, char *argv[])
{
#if QT_VERSION < QT_VERSION_CHECK(6, 0, 0)
   QCoreApplication::setAttribute(Qt::AA_EnableHighDpiScaling);
#endif
    QApplication a(argc, argv);
    Widget w;

    w.setAttribute(Qt::WA_X11BypassTransientForHint);
    w.setWindowFlags(
                Qt::FramelessWindowHint |      // No title bar/borders
                Qt::X11BypassWindowManagerHint | // Bypass WM
                Qt::WindowStaysOnTopHint
                );
    w.setGeometry(1424,708,346,300);
    QCoreApplication::processEvents();

    w.show();

    qDebug() << "Actual:" << w.geometry();
    qDebug() << "Frame:" << w.frameGeometry();

    return a.exec();
}
