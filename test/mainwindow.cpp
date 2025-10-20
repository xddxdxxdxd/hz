#include "mainwindow.h"
#include "ui_mainwindow.h"



MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    scene = new QGraphicsScene(ui->graphicsView->rect());
    ui->graphicsView->setScene(scene);

    QStringList iconList = {"Cat", "Ellipse", "Rectangle", "Rhombus"};
    ui->listWidget->setIconSize(QSize(50, 50));
    QListWidgetItem* item = nullptr;
    for(auto it : iconList)
    {
        item = new QListWidgetItem(it, ui->listWidget);
        item->setIcon(QIcon(":/images/" + it.toLower() + ".png"));
    }

    ui->comboBox->addItems({"Red", "Green", "Blue"});

    connect(ui->comboBox, &QComboBox::currentIndexChanged,
            ui->graphicsView, &customGraphicsView::changeSelectedItemColor);
    connect(ui->listWidget, &QListWidget::itemClicked, this, &MainWindow::itemShapeSelected);
}

void MainWindow::resizeEvent(QResizeEvent* event)
{
    QMainWindow::resizeEvent(event);
    ui->verticalLayoutWidget->resize(event->size().width() - 19, event->size().height() - 139);
    // qDebug() << "\n******************************";
    // qDebug() << this->objectName() << this->size();
    // qDebug() << ui->verticalLayoutWidget->objectName() << ui->verticalLayoutWidget->size();
    // qDebug() << "******************************\n";
}

MainWindow::~MainWindow()
{
    delete ui;
    delete scene;
}


void MainWindow::colourChanged(int index)
{
    switch (index) {
    case 0:
    {
        this->scene->setBackgroundBrush(QBrush(Qt::red));
        break;
    }
    case 1:
    {
        this->scene->setBackgroundBrush(QBrush(Qt::green));
        break;
    }
    case 2:
    {
        this->scene->setBackgroundBrush(QBrush(Qt::blue));
        break;
    }
    default:
        break;
    }
}

void MainWindow::itemShapeSelected(QListWidgetItem *item)
{
    if(item->text() == "Ellipse")
    {
        auto a  = scene->addEllipse(QRectF(50, 50, 100, 100), QPen(Qt::black, 3), QBrush(Qt::white));
        a->setFlags(QGraphicsItem::ItemIsMovable);
        return;
    }
    if(item->text() == "Rectangle")
    {
        auto a = scene->addRect(QRectF(50, 50, 100, 100), QPen(Qt::black, 3), QBrush(Qt::white));
        a->setFlags(QGraphicsItem::ItemIsMovable);
        return;
    }
    if(item->text() == "Rhombus")
    {
        QPainterPath path;
        QRectF rect(50, 50 , 100, 50);
        path.moveTo(rect.center().x(), rect.top());
        path.lineTo(rect.right(), rect.center().y());
        path.lineTo(rect.center().x(), rect.bottom());
        path.lineTo(rect.left(), rect.center().y());
        path.lineTo(rect.center().x(), rect.top());
        QGraphicsPathItem* itemR = ui->graphicsView->scene()->addPath(path);
        itemR->setPen(QPen(Qt::black, 3));
        itemR->setFlag(QGraphicsItem::ItemIsMovable);
    }
}

