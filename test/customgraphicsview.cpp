#include "customgraphicsview.h"

customGraphicsView::customGraphicsView(QWidget* parent) :
    QGraphicsView(parent), selectedItem(nullptr) {}


//pizdets nado perepisat
void customGraphicsView::changeSelectedItemColor(int index)
{
    if(!selectedItem)
        return;
    else
    {
        QBrush* brush = nullptr;
        switch(index)
        {
            case 0:
            {
                brush = new QBrush(Qt::red);
                break;
            }
            case 1:
            {
                brush = new QBrush(Qt::green);
                break;
            }
            case 2:
            {
                brush = new QBrush(Qt::blue);
                break;
            }
            default:
            {
                brush = new QBrush(Qt::white);
                break;
            }
        }

        switch(this->selectedItem->type())
        {
            case QGraphicsEllipseItem::Type:
            {
                auto a = static_cast<QGraphicsEllipseItem*>(selectedItem);
                a->setBrush(*brush);
                break;
            }
            case QGraphicsRectItem::Type:
            {
                auto a = static_cast<QGraphicsRectItem*>(selectedItem);
                a->setBrush(*brush);
                break;
            }
            case QGraphicsPathItem::Type:
            {
                auto a = static_cast<QGraphicsPathItem*>(selectedItem);
                a->setBrush(*brush);
                break;
            }
            case QGraphicsProxyWidget::Type:
            {
                auto a = static_cast<QGraphicsProxyWidget*>(selectedItem);
                a->setPalette(QPalette(brush->color()));
                a->autoFillBackground();
                break;
            }
        }

        delete brush;
    }
}


void customGraphicsView::mousePressEvent(QMouseEvent *event)
{}

void customGraphicsView::mouseDoubleClickEvent(QMouseEvent *event)
{
    QPointF scenePos = mapToScene(event->pos());
    auto a = this->scene()->addText("New text");
    a->setTextInteractionFlags(Qt::TextEditorInteraction);
    a->setPos(scenePos);

}
