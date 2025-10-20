#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QGraphicsScene>
#include <QStringList>
#include <QDebug>
#include <QResizeEvent>
#include <QListWidgetItem>
#include <QGraphicsEllipseItem>
#include <QGraphicsRectItem>
#include <QGraphicsPathItem>
#include <QPainterPath>
#include <QRectF>
#include <QComboBox>


QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    void resizeEvent(QResizeEvent* event);
    ~MainWindow();


private slots:
    void colourChanged(int index);
    void itemShapeSelected(QListWidgetItem* item);

private:
    Ui::MainWindow *ui;
    QGraphicsScene* scene;

};
#endif // MAINWINDOW_H
