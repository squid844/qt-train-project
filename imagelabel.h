#pragma once

#include "QImage"
#include <QMouseEvent>

class ImageLabel : public QLabel {
public:
    QImage image = QImage(100, 100, QImage::Format_RGB32);
    QRgb value = qRgb(189, 100, 39);
    
    ImageLabel(QWidget *parent = nullptr) : QLabel(parent) {
        setMouseTracking(true);
        image.fill(value);
        setAlignment(Qt::AlignTop);
        setPixmap(QPixmap::fromImage(image));
    }

protected:
    void mousePressEvent(QMouseEvent *event) override {
        qDebug() << event->type();
        qDebug() << event->button();
        qDebug() << event->position();

        image.setPixel(event->position().x(), event->position().y(), qRgb(0, 0, 0));
        update();
    }

    void update() {
        setPixmap(QPixmap::fromImage(image));
    }
};