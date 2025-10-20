#ifndef CUSTOMGRAPHICVIEW_H
#define CUSTOMGRAPHICVIEW_H

#include <QObject>
#include <QWidget>
#include <QGraphicsView>
#include <QPointF>
#include <QGraphicsItem>
#include <QMouseEvent>
#include <QGraphicsScene>
#include <QTransform>
#include <QLabel>
#include <QGraphicsProxyWidget>
#include <QBrush>
#include <QTextCursor>


class customGraphicsView : public QGraphicsView
{
    Q_OBJECT
public:
    customGraphicsView(QWidget* parent = nullptr);
public slots:
    void changeSelectedItemColor(int index);
protected:
    void mousePressEvent(QMouseEvent* event);
    void mouseDoubleClickEvent(QMouseEvent* event);
private:
    QGraphicsItem* selectedItem;

};

#endif // CUSTOMGRAPHICVIEW_H
