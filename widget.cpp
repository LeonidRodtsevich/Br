#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    setObjectName("_background");

    _grid = new QGridLayout(this);

    _grid->setContentsMargins(8,8,8,8);
    _grid->setSpacing(0);
    _grid->setColumnMinimumWidth(0,120);
    _grid->setColumnMinimumWidth(1,220);


    _grid->setRowMinimumHeight(0, 280);
    _grid->setRowMinimumHeight(1, 14);
    //    _grid->setRowMinimumHeight(1, 52);
    //    _grid->setRowMinimumHeight(2, 52);
    //    _grid->setRowMinimumHeight(3, 52);
    //    _grid->setRowMinimumHeight(4, 52);

    RightMenu();
    RightMenu3D();
    RightMenuTX();
    RightMenuRX();
    LeftMenu();
    _grid->addWidget(widgeteftMenu,0,0);
    _grid->addWidget(widgetrightMenuAESA,0,1);
    _grid->addWidget(widgetrightMenu3D,0,1);
    _grid->addWidget(widgetrightMenuTX,0,1);
    _grid->addWidget(widgetrightMenuRX,0,1);
    widgetrightMenu3D->hide();
    widgetrightMenuTX->hide();
    widgetrightMenuRX->hide();
     _const.ray = 3;



    QFile styleF;
    styleF.setFileName(":/style.qss");
    styleF.open(QFile::ReadOnly);
    QString qssStr = styleF.readAll();
    this->setStyleSheet(qssStr);
    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::LeftMenu()
{
    QPushButton * _butAESA = new QPushButton(this);
    QPushButton * _but3D  = new QPushButton(this);
    QPushButton * _butTX  = new QPushButton(this);
    QPushButton * _butRX  = new QPushButton(this);
    QPushButton * _butOthers  = new QPushButton(this);
    QPushButton * _butStatus  = new QPushButton(this);
    //_butAESA->setObjectName("_butMap");
    _butAESA->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : #00BF0E;}");
    _butAESA->setText("AESA");
    _butAESA->setIconSize(QSize(32, 32));
    _butAESA->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butAESA->setMaximumHeight(40);
    connect(_butAESA,&QPushButton::clicked,this,[=](){
     // 00BC5C
        widgetrightMenuAESA->show();
        widgetrightMenu3D->hide();
        widgetrightMenuTX->hide();
        widgetrightMenuRX->hide();
        _butAESA->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : #00BF0E;}");
        _but3D->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butTX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butRX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butOthers->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butStatus->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
    });
    _but3D->setObjectName("_butMap");
    _but3D->setText("3D");
    _but3D->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but3D->setMaximumHeight(40);
    connect(_but3D,&QPushButton::clicked,this,[=](){
        widgetrightMenuAESA->hide();
        widgetrightMenu3D->show();
        widgetrightMenuTX->hide();
        widgetrightMenuRX->hide();
        _butAESA->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but3D->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : #00BF0E;}");
        _butTX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butRX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butOthers->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butStatus->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
    });

    _butTX->setObjectName("_butMap");
    _butTX->setText("TX");
    _butTX->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butTX->setMaximumHeight(40);
    _butTX->setIconSize(QSize(32, 32));
    connect(_butTX,&QPushButton::clicked,this,[=](){
        widgetrightMenuAESA->hide();
        widgetrightMenu3D->hide();
        widgetrightMenuTX->show();
        widgetrightMenuRX->hide();
        _butAESA->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;");
        _but3D->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black}");
        _butTX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : #00BF0E;}");
        _butRX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butOthers->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butStatus->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
    });
    _butRX->setObjectName("_butMap");
    _butRX->setText("RX");
    _butRX->setIconSize(QSize(32, 32));
    _butRX->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butRX->setMaximumHeight(40);
    _butRX->setMinimumHeight(40);
    connect(_butRX,&QPushButton::clicked,this,[=](){
        widgetrightMenuRX->show();
        widgetrightMenuAESA->hide();
        widgetrightMenu3D->hide();
        widgetrightMenuTX->hide();
        _butAESA->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;");
        _but3D->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butTX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butRX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : #00BF0E;}");
        _butOthers->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butStatus->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
    });


    _butOthers->setObjectName("_butMap");
    _butOthers->setText("OTHERS");
    _butOthers->setIconSize(QSize(32, 32));
    _butOthers->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butOthers->setMaximumHeight(40);
    _butOthers->setMinimumHeight(40);
    connect(_butOthers,&QPushButton::clicked,this,[=](){
        _butAESA->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but3D->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butTX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butRX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;");
        _butOthers->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : #00BF0E;}");
        _butStatus->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;");
    });

    _butStatus->setObjectName("_butMap");
    _butStatus->setText("STATUS");
    _butStatus->setIconSize(QSize(32, 32));
    _butStatus->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butStatus->setMaximumHeight(40);
    _butStatus->setMinimumHeight(40);
    connect(_butStatus,&QPushButton::clicked,this,[=](){
        _butAESA->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;");
        _but3D->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butTX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butRX->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butOthers->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _butStatus->setStyleSheet("background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : #00BF0E;}");
    });

    QVBoxLayout *_layoutLeftMenu = new QVBoxLayout(this);
    _layoutLeftMenu->setContentsMargins(0,0,0,0);
    _layoutLeftMenu->addWidget(_butAESA);
    _layoutLeftMenu->addWidget(_but3D);
    _layoutLeftMenu->addWidget(_butTX);
    _layoutLeftMenu->addWidget(_butRX);
    _layoutLeftMenu->addWidget(_butOthers);
    _layoutLeftMenu->addWidget(_butStatus);

    widgeteftMenu = new  QWidget(this);
    widgeteftMenu->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgeteftMenu->setObjectName("_widgetWindows1");
    widgeteftMenu->setLayout(_layoutLeftMenu);
    widgeteftMenu->setMaximumHeight(280);
    widgeteftMenu->setMaximumWidth(120);
}

void Widget::RightMenu()
{
    _gridAESA = new QGridLayout(this);
   // _gridTX = new QGridLayout(this);

    _gridAESA->setContentsMargins(8,8,8,8);
    _gridAESA->setSpacing(0);
    _gridAESA->setColumnMinimumWidth(0,8);
    _gridAESA->setColumnMinimumWidth(1,150);
    _gridAESA->setColumnMinimumWidth(2,8);
    _gridAESA->setColumnMinimumWidth(3,150);



    _gridAESA->setRowMinimumHeight(0, 40);
    _gridAESA->setRowMinimumHeight(1, 8);
    _gridAESA->setRowMinimumHeight(2, 20);
    _gridAESA->setRowMinimumHeight(3, 2);
    _gridAESA->setRowMinimumHeight(4, 40);
    _gridAESA->setRowMinimumHeight(5, 14);
    _gridAESA->setRowMinimumHeight(6, 40);
    _gridAESA->setRowMinimumHeight(7, 8);
    _gridAESA->setRowMinimumHeight(8, 40);
    _gridAESA->setRowMinimumHeight(9, 50);

    QPushButton * _butRun  = new QPushButton(this);
    QPushButton * _butStop  = new QPushButton(this);
    _butRun->setObjectName("_butMap");
    _butRun->setText("Run");
    _butRun->setIconSize(QSize(32, 32));
    _butRun->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butRun->setMaximumHeight(40);
    connect(_butRun,&QPushButton::clicked,this,[=](){
        _butRun->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
        _butStop->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");

    });
    _butStop->setObjectName("_butMap");
    _butStop->setText("Stop");
    _butStop->setIconSize(QSize(32, 32));
    _butStop->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butStop->setMaximumHeight(40);
    connect(_butStop,&QPushButton::clicked,this,[=](){
        _butStop->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
        _butRun->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");

    });

    QWidget *widgetGrouBox = new  QWidget(this);
    widgetGrouBox->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetGrouBox->setObjectName("_widgetWindows3");

    QLabel *_texBlock = new QLabel();
    _texBlock->setObjectName("_labelStyle");
    _texBlock->setText("FREQ");


    QPushButton * _but1  = new QPushButton(this);
    QPushButton * _but2 = new QPushButton(this);
    QPushButton * _but3 = new QPushButton(this);
    QPushButton * _but4 = new QPushButton(this);
    _but1->setObjectName("_butMap");
    _but1->setText("1");
    _but1->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but1->setMaximumHeight(40);
    connect(_but1,&QPushButton::clicked,this,[=](){
        _but1->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
        _but2->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but3->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but4->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");

    });
    _but2->setObjectName("_butMap");
    _but2->setText("2");
    _but2->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but2->setMaximumHeight(40);
    connect(_but2,&QPushButton::clicked,this,[=](){
        _but2->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
        _but1->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but3->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but4->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");


    });
    _but3->setObjectName("_butMap");
    _but3->setText("3");
    _but3->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but3->setMaximumHeight(40);
    connect(_but3,&QPushButton::clicked,this,[=](){

        _but3->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
        _but2->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but1->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but4->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");


    });
    _but4->setObjectName("_butMap");
    _but4->setText("4");
    _but4->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but4->setMaximumHeight(40);
    connect(_but4,&QPushButton::clicked,this,[=](){

        _but4->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
        _but2->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but3->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
        _but1->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");


    });
    QHBoxLayout *_layouFREQ = new QHBoxLayout(this);
    _layouFREQ->setContentsMargins(12,0,4,0);
    _layouFREQ->addWidget(_but1);
    _layouFREQ->addWidget(_but2);
    _layouFREQ->addWidget(_but3);
    _layouFREQ->addWidget(_but4);
    QWidget *widgetFREQ = new  QWidget(this);
    widgetFREQ->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetFREQ->setObjectName("_widgetWindows1");
    widgetFREQ->setLayout(_layouFREQ);

    QPushButton * _butFSETUP  = new QPushButton(this);
    _butFSETUP->setObjectName("_butMap");
    _butFSETUP->setText("F SETUP");
    _butFSETUP->setIconSize(QSize(32, 32));
    _butFSETUP->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butFSETUP->setMaximumHeight(40);
    connect(_butFSETUP,&QPushButton::clicked,this,[=](){

    });
    QPushButton * _butOPTION  = new QPushButton(this);
    _butOPTION->setObjectName("_butMap");
    _butOPTION->setText("OPTION");
    _butOPTION->setIconSize(QSize(32, 32));
    _butOPTION->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butOPTION->setMaximumHeight(40);
    connect(_butOPTION,&QPushButton::clicked,this,[=](){

    });
    QPushButton * _butDIAG  = new QPushButton(this);
    _butDIAG->setObjectName("_butMap");
    _butDIAG->setText("DIAG");
    _butDIAG->setIconSize(QSize(32, 32));
    _butDIAG->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butDIAG->setMaximumHeight(40);
    connect(_butDIAG,&QPushButton::clicked,this,[=](){

    });
    QPushButton * _butRFGAIN  = new QPushButton(this);
    _butRFGAIN->setObjectName("_butMap");
    _butRFGAIN->setText("RF GAIN");
    _butRFGAIN->setIconSize(QSize(32, 32));
    _butRFGAIN->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butRFGAIN->setMaximumHeight(40);
    connect(_butRFGAIN,&QPushButton::clicked,this,[=](){

    });


    _gridAESA->addWidget(_butRun,0,1);
    _gridAESA->addWidget(_butStop,0,3);
    _gridAESA->addWidget(widgetGrouBox,1,0,5,4);
    _gridAESA->addWidget(_texBlock,2,0,1,4);
    _gridAESA->addWidget(widgetFREQ,4,0,1,4);
    _gridAESA->addWidget(_butFSETUP,6,1);
    _gridAESA->addWidget(_butOPTION,6,3);
    _gridAESA->addWidget(_butDIAG,8,1);
    _gridAESA->addWidget(_butRFGAIN,8,3);


    widgetrightMenuAESA = new  QWidget(this);
    widgetrightMenuAESA->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetrightMenuAESA->setObjectName("_widgetWindows2");
    widgetrightMenuAESA->setLayout(_gridAESA);
    widgetrightMenuAESA->setMaximumHeight(274);
    widgetrightMenuAESA->setMaximumWidth(320);
}

void Widget::RightMenu3D()
{
   QGridLayout *_grid3D = new QGridLayout(this);
   // _gridTX = new QGridLayout(this);

    _grid3D->setContentsMargins(8,8,8,8);
    _grid3D->setSpacing(0);
    _grid3D->setColumnMinimumWidth(0,8);
    _grid3D->setColumnMinimumWidth(1,70);
    _grid3D->setColumnMinimumWidth(2,8);
    _grid3D->setColumnMinimumWidth(3,8);
    _grid3D->setColumnMinimumWidth(4,38);
    _grid3D->setColumnMinimumWidth(5,184);



    _grid3D->setRowMinimumHeight(0, 30);
    _grid3D->setRowMinimumHeight(1, 5);
    _grid3D->setRowMinimumHeight(2, 25);
    _grid3D->setRowMinimumHeight(3, 5);
    _grid3D->setRowMinimumHeight(4, 25);
    _grid3D->setRowMinimumHeight(5, 5);
    _grid3D->setRowMinimumHeight(6, 25);
    _grid3D->setRowMinimumHeight(7, 5);
    _grid3D->setRowMinimumHeight(8, 25);
    _grid3D->setRowMinimumHeight(9, 5);
    _grid3D->setRowMinimumHeight(10, 25);
    _grid3D->setRowMinimumHeight(11, 5);
    _grid3D->setRowMinimumHeight(12, 25);
    _grid3D->setRowMinimumHeight(13, 5);
    _grid3D->setRowMinimumHeight(14, 25);
    _grid3D->setRowMinimumHeight(15, 18);

    QRadioButton *_raB_17 = new QRadioButton();
    connect(_raB_17,&QPushButton::clicked,this,[=](){
        _const.ray = 0;
         ColorMunu3D();
    });
    QRadioButton *_raB_11 = new QRadioButton(this);
    connect(_raB_11,&QPushButton::clicked,this,[=](){
        _const.ray = 1;
         ColorMunu3D();
    });
    QRadioButton *_raB_6 = new QRadioButton(this);
    connect(_raB_6,&QPushButton::clicked,this,[=](){
        _const.ray = 2;
        ColorMunu3D();
    });
    QRadioButton *_raB_0 = new QRadioButton(this);
    _raB_0->setChecked(true);
    connect(_raB_0,&QPushButton::clicked,this,[=](){
        _const.ray = 3;
        ColorMunu3D();
    });
    QRadioButton *_raB_6min = new QRadioButton(this);
    connect(_raB_6min,&QPushButton::clicked,this,[=](){
        _const.ray = 4;
        ColorMunu3D();
    });
    QRadioButton *_raB_11min = new QRadioButton(this);
    connect(_raB_11min,&QPushButton::clicked,this,[=](){
        _const.ray = 5;
         ColorMunu3D();
    });
    QRadioButton *_raB_17min = new QRadioButton(this);
    connect(_raB_17min,&QPushButton::clicked,this,[=](){
        _const.ray = 6;
         ColorMunu3D();
    });
    QLabel *_lab17 = new QLabel();
    _lab17->setObjectName("_labelStyle1");
    _lab17->setText("+17");
    QLabel *_lab11 = new QLabel();
    _lab11->setObjectName("_labelStyle1");
    _lab11->setText("+11");
    QLabel *_lab6 = new QLabel();
    _lab6->setObjectName("_labelStyle1");
    _lab6->setText("+6");
    QLabel *_lab0 = new QLabel();
    _lab0->setObjectName("_labelStyle1");
    _lab0->setText("0");
    QLabel *_lab17min = new QLabel();
    _lab17min->setObjectName("_labelStyle1");
    _lab17min->setText("-17");
    QLabel *_lab11min = new QLabel();
    _lab11min->setObjectName("_labelStyle1");
    _lab11min->setText("-11");
    QLabel *_lab6min = new QLabel();
    _lab6min->setObjectName("_labelStyle1");
    _lab6min->setText("-6");

    _list.append(_lab17);
    _list.append(_lab11);
    _list.append(_lab6);
    _list.append(_lab0);
    _list.append(_lab6min);
    _list.append(_lab11min);
    _list.append(_lab17min);

    QWidget *widgetGrouBox = new  QWidget(this);
    widgetGrouBox->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetGrouBox->setObjectName("_widgetWindows3");
    QWidget *widgetGrouBoxRight = new  QWidget(this);
    widgetGrouBoxRight->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetGrouBoxRight->setObjectName("_widgetWindows3");

    QLabel *_texBlock = new QLabel();
    _texBlock->setObjectName("_labelStyle");
    _texBlock->setContentsMargins(6,0,0,0);
    _texBlock->setText("WIDTH");
    QLabel *_texBlockRight = new QLabel();
    _texBlockRight->setObjectName("_labelStyle");
    _texBlockRight->setText("CENTER");


    QPushButton * _but1  = new QPushButton(this);
    QPushButton * _but3 = new QPushButton(this);
    QPushButton * _but2 = new QPushButton(this);
    QPushButton * _but4 = new QPushButton(this);
    _but1->setObjectName("_butMap");
    _but1->setText("0");
    _but1->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
    _but1->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but1->setMaximumWidth(48);
    connect(_but1,&QPushButton::clicked,this,[=](){
      _const._3D = 0;
      _but1->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
      _but2->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
      _but3->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
      _but4->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
     ColorMunu3D();
    });
    _but2->setObjectName("_butMap");
    _but2->setText("+/-1");
    _but2->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but2->setMaximumWidth(48);
    connect(_but2,&QPushButton::clicked,this,[=](){
      _const._3D = 1;
      _but2->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
      _but1->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
      _but3->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
      _but4->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
    ColorMunu3D();
    });
    _but3->setObjectName("_butMap");
    _but3->setText("+/-2");
    _but3->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but3->setMaximumWidth(48);
    connect(_but3,&QPushButton::clicked,this,[=](){
       _const._3D = 2;
       _but3->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
       _but1->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
       _but2->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
       _but4->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
    ColorMunu3D();
    });
    _but4->setObjectName("_butMap");
    _but4->setText("+/-3");
    _but4->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but4->setMaximumWidth(48);
    connect(_but4,&QPushButton::clicked,this,[=](){
       _const._3D = 3;
       _but4->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
       _but1->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
       _but3->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
       _but2->setStyleSheet("{background: qlineargradient(x1: 0, y1: 0, x2: 0, y2: 1, stop:0 #818181,stop:0.2 #A1A1A1,stop:0.5 #C4C4C4,stop:0.8 #E0E0E0, stop:1 #A2A2A2); border-radius: 4px; border: 1px solid black; color : black;}");
    ColorMunu3D();
    });
    QVBoxLayout *_layouWIDTH = new QVBoxLayout(this);
    _layouWIDTH->setContentsMargins(10,0,4,0);
    _layouWIDTH->addWidget(_but1);
    _layouWIDTH->addWidget(_but2);
    _layouWIDTH->addWidget(_but3);
    _layouWIDTH->addWidget(_but4);
    QWidget *widgetWIDTH = new  QWidget(this);
    widgetWIDTH->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetWIDTH->setObjectName("_widgetWindows1");
    widgetWIDTH->setLayout(_layouWIDTH);

    _grid3D->addWidget(widgetGrouBox,0,0,16,2);
    _grid3D->addWidget(widgetGrouBoxRight,0,2,16,4);
    _grid3D->addWidget(_texBlock,0,0,2,2);
    _grid3D->addWidget(_texBlockRight,0,3,2,3);
    _grid3D->addWidget(widgetWIDTH,2,1,10,1);

    _grid3D->addWidget(_raB_17,2,4,1,1);
    _grid3D->addWidget(_raB_11,4,4,1,1);
    _grid3D->addWidget(_raB_6,6,4,1,1);
    _grid3D->addWidget(_raB_0,8,4,1,1);
    _grid3D->addWidget(_raB_6min,10,4,1,1);
    _grid3D->addWidget(_raB_11min,12,4,1,1);
    _grid3D->addWidget(_raB_17min,14,4,1,1);


    _grid3D->addWidget(_lab17,2,5,1,1);
    _grid3D->addWidget(_lab11,4,5,1,1);
    _grid3D->addWidget(_lab6,6,5,1,1);
    _grid3D->addWidget(_lab0,8,5,1,1);
    _grid3D->addWidget(_lab6min,10,5,1,1);
    _grid3D->addWidget(_lab11min,12,5,1,1);
    _grid3D->addWidget(_lab17min,14,5,1,1);


    widgetrightMenu3D= new  QWidget(this);
    widgetrightMenu3D->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetrightMenu3D->setObjectName("_widgetWindows2");
    widgetrightMenu3D->setLayout(_grid3D);
    widgetrightMenu3D->setMaximumHeight(274);
    widgetrightMenu3D->setMaximumWidth(320);
}

void Widget::RightMenuTX()
{
    QGridLayout *_gridTX = new QGridLayout(this);

    _gridTX->setContentsMargins(8,8,8,8);
    _gridTX->setSpacing(0);
    _gridTX->setColumnMinimumWidth(0,8);
    _gridTX->setColumnMinimumWidth(1,200);
    _gridTX->setColumnMinimumWidth(2,8);
    _gridTX->setColumnMinimumWidth(3,8);
    _gridTX->setColumnMinimumWidth(4,38);
    _gridTX->setColumnMinimumWidth(5,34);


    _gridTX->setRowMinimumHeight(0, 30);
    _gridTX->setRowMinimumHeight(1, 8);
    _gridTX->setRowMinimumHeight(2, 8);
    _gridTX->setRowMinimumHeight(3, 138);
    _gridTX->setRowMinimumHeight(4, 8);
    _gridTX->setRowMinimumHeight(5, 8);

    QLabel *_labelRange = new QLabel();
    _labelRange->setObjectName("_labelStyle");
  //  _labelRange->setContentsMargins(6,0,0,0);
    _labelRange->setText("RANGE");

    QWidget *widgetGrouBox = new  QWidget(this);
    widgetGrouBox->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetGrouBox->setObjectName("_widgetWindows3");

    QPushButton * _butShort  = new QPushButton(this);
    QPushButton * _but3 = new QPushButton(this);
    QPushButton * _but2 = new QPushButton(this);
    QPushButton * _but4 = new QPushButton(this);
    QPushButton * _butLong = new QPushButton(this);
    _butShort ->setObjectName("_butMap");
    _butShort ->setText("Short");
    _butShort ->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
    _butShort ->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butShort ->setMaximumWidth(120);
    connect(_butShort ,&QPushButton::clicked,this,[=](){
      _butShort ->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
      _but2->setStyleSheet(_styleButtomRab);
      _but3->setStyleSheet(_styleButtomRab);
      _but4->setStyleSheet(_styleButtomRab);
      _butLong->setStyleSheet(_styleButtomRab);
    });
    _but2->setObjectName("_butMap");
    _but2->setText("SHORT_MED");
    _but2->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but2->setMaximumWidth(120);
    connect(_but2,&QPushButton::clicked,this,[=](){
      _but2->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
      _butShort ->setStyleSheet(_styleButtomRab);
      _but3->setStyleSheet(_styleButtomRab);
      _but4->setStyleSheet(_styleButtomRab);
      _butLong->setStyleSheet(_styleButtomRab);
    });
    _but3->setObjectName("_butMap");
    _but3->setText("MEDIUM");
    _but3->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but3->setMaximumWidth(120);
    connect(_but3,&QPushButton::clicked,this,[=](){
       _but3->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
       _butShort ->setStyleSheet(_styleButtomRab);
       _but2->setStyleSheet(_styleButtomRab);
       _but4->setStyleSheet(_styleButtomRab);
       _butLong->setStyleSheet(_styleButtomRab);
    });
    _but4->setObjectName("_butMap");
    _but4->setText("MED_LONG");
    _but4->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _but4->setMaximumWidth(120);
    connect(_but4,&QPushButton::clicked,this,[=](){
       _but4->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
       _butShort ->setStyleSheet(_styleButtomRab);
       _but3->setStyleSheet(_styleButtomRab);
       _but2->setStyleSheet(_styleButtomRab);
       _butLong->setStyleSheet(_styleButtomRab);
    });
    _butLong->setObjectName("_butMap");
    _butLong->setText("LONG");
    _butLong->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butLong->setMaximumWidth(120);
    connect(_butLong,&QPushButton::clicked,this,[=](){
       _butLong->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
       _butShort ->setStyleSheet(_styleButtomRab);
       _but3->setStyleSheet(_styleButtomRab);
       _but2->setStyleSheet(_styleButtomRab);
       _but4->setStyleSheet(_styleButtomRab);
    });
    QVBoxLayout *_layouWIDTH = new QVBoxLayout(this);
    _layouWIDTH->setContentsMargins(8,0,0,14);
    _layouWIDTH->addWidget(_butShort );
    _layouWIDTH->addWidget(_but2);
    _layouWIDTH->addWidget(_but3);
    _layouWIDTH->addWidget(_but4);
    _layouWIDTH->addWidget(_butLong);

    QWidget *widgetTX = new  QWidget(this);
    widgetTX->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetTX->setObjectName("_widgetWindows1");
    widgetTX->setLayout(_layouWIDTH);

    _gridTX->addWidget(widgetGrouBox,0,0,7,3);
    _gridTX->addWidget(_labelRange,0,1,2,1);
    _gridTX->addWidget(widgetTX,1,1,6,1);


    widgetrightMenuTX= new  QWidget(this);
    widgetrightMenuTX->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetrightMenuTX->setObjectName("_widgetWindows2");
    widgetrightMenuTX->setLayout(_gridTX);
    widgetrightMenuTX->setMaximumHeight(274);
    widgetrightMenuTX->setMaximumWidth(320);
}

void Widget::RightMenuRX()
{
    QGridLayout *_gridRX = new QGridLayout(this);

    _gridRX->setContentsMargins(8,8,8,8);
    _gridRX->setSpacing(0);
    _gridRX->setColumnMinimumWidth(0,8);
    _gridRX->setColumnMinimumWidth(1,132);
    _gridRX->setColumnMinimumWidth(2,8);
    _gridRX->setColumnMinimumWidth(3,8);
    _gridRX->setColumnMinimumWidth(4,132);
    _gridRX->setColumnMinimumWidth(5,8);


    _gridRX->setRowMinimumHeight(0, 30);
    _gridRX->setRowMinimumHeight(1, 8);
    _gridRX->setRowMinimumHeight(2, 8);
    _gridRX->setRowMinimumHeight(3, 126);
    _gridRX->setRowMinimumHeight(4, 20);
    _gridRX->setRowMinimumHeight(5, 8);
    _gridRX->setRowMinimumHeight(6, 30);
    _gridRX->setRowMinimumHeight(7, 30);
    _gridRX->setRowMinimumHeight(8, 16);

    QLabel *_labelMTI_1 = new QLabel();
    _labelMTI_1->setObjectName("_labelStyle");
    _labelMTI_1->setText("MTI-I");
    QLabel *_labelMTI_2 = new QLabel();
    _labelMTI_2->setObjectName("_labelStyle");
    _labelMTI_2->setText("MTI-II");

    QLabel *_labelMTI_1Value = new QLabel();
    _labelMTI_1Value->setObjectName("_labelStyle");
    _labelMTI_1Value->setText("0");
    QLabel *_labelMTI_2Value = new QLabel();
    _labelMTI_2Value->setObjectName("_labelStyle");
    _labelMTI_2Value->setText("0");


    QSlider *_sliderMTI_1 = new QSlider(Qt::Vertical);
    _sliderMTI_1->setObjectName("_slider");
    _sliderMTI_1->setMaximum(7);
    _sliderMTI_1->setMinimum(0);
    _sliderMTI_1->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    connect(_sliderMTI_1,&QSlider::valueChanged,this,[=](int value){
        _labelMTI_1Value->setText(QString::number(value));
      });

    QSlider *_sliderMTI_2 = new QSlider(Qt::Vertical);
    _sliderMTI_2->setObjectName("_slider");
    _sliderMTI_2->setMaximum(25);
    _sliderMTI_2->setMinimum(0);
    _sliderMTI_2->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    connect(_sliderMTI_2,&QSlider::valueChanged,this,[=](int value){
        _labelMTI_2Value->setText(QString::number(value));
      });

    QWidget *widgetGrouBox = new  QWidget(this);
    widgetGrouBox->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetGrouBox->setObjectName("_widgetWindows3");
    QWidget *widgetGrouBoxMTI_2 = new  QWidget(this);
    widgetGrouBoxMTI_2->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetGrouBoxMTI_2->setObjectName("_widgetWindows3");


    QPushButton * _butAuto  = new QPushButton(this);
    _butAuto->setObjectName("_butAuto");
    _butAuto->setText("Auto");
   // _butAuto->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
    _butAuto->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    _butAuto->setMaximumWidth(120);
    connect(_butAuto,&QPushButton::clicked,this,[=](){
        _const.flagAuto = (_const.flagAuto == false) ? true:false;
        if(_const.flagAuto)
        {
            _butAuto->setStyleSheet("background-color:#00BF0E;border-radius: 4px; border: 1px solid black; color : black;");
        }
            else{
            _butAuto->setStyleSheet(_styleButtomRab);
        }
    });

    _gridRX->addWidget(widgetGrouBox,0,0,9,3);
    _gridRX->addWidget(widgetGrouBoxMTI_2,0,3,9,3);
    _gridRX->addWidget(_labelMTI_1,0,1,2,1);
    _gridRX->addWidget(_labelMTI_2,0,4,2,1);
    _gridRX->addWidget(_sliderMTI_1,2,1,4,1);
    _gridRX->addWidget(_labelMTI_1Value,6,1,1,1);
    _gridRX->addWidget(_butAuto,7,1,1,1);

    _gridRX->addWidget(_sliderMTI_2,2,4,4,1);
    _gridRX->addWidget(_labelMTI_2Value,6,4,1,1);


    widgetrightMenuRX= new  QWidget(this);
    widgetrightMenuRX->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    widgetrightMenuRX->setObjectName("_widgetWindows2");
    widgetrightMenuRX->setLayout(_gridRX);
    widgetrightMenuRX->setMaximumHeight(274);
    widgetrightMenuRX->setMaximumWidth(320);
}

void Widget::ColorMunu3D()
{
    for(int i =0; i<_list.length();i++)
    {
        _list.at(i)->setStyleSheet("margin-right:24px; background-color:#AEAEAE; color:black;font: 11pt 'Roboto';border: 1px solid black;");
    }
    int start = 0;
    if(_const.ray-_const._3D <=0)
        start = 0;
    else{
        start = _const.ray-_const._3D;
    }
    for(int i =start; i<_const.ray+_const._3D+1;i++)
    {
        if(i <=_list.length()-1)
         //  qDebug() <<  _list.at(i)->text()<<  "start : " <<  start << "_const.ray : "<< _const.ray << "_const.3D :"<< _const._3D;
        _list.at(i)->setStyleSheet("margin-right:24px; background-color:#00BF0E; color:black;font: 11pt 'Roboto';border: 1px solid black;");
    }

}

