#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QFile>
#include <QGridLayout>
#include <QPushButton>
#include <QLabel>
#include <QGroupBox>
#include <QRadioButton>
#include  <QDebug>
#include  <QSlider>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT
    struct Const
    {
        qint8 _3D;
        qint8 ray;
        bool flagAuto;
    };
    Const _const;

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private:
    Ui::Widget *ui;
    QGridLayout*_grid,*_gridAESA;
    void LeftMenu();
    void RightMenu();
    void RightMenu3D();
    void RightMenuTX();
    void RightMenuRX();
    void ColorMunu3D();
    QList<QLabel*> _list;
    QWidget *widgeteftMenu,*widgetrightMenuAESA,*widgetrightMenu3D,*widgetrightMenuTX,*widgetrightMenuRX;
    QString _styleButtomRab = "{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}";
};
#endif // WIDGET_H
