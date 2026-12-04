#pragma once

#include "QImage"
#include <QMouseEvent>

class ImageLabel : public QLabel {
public:
    QImage image = QImage(200, 200, QImage::Format_RGB32);
    QRgb value = qRgb(200, 200, 200);
    bool mousePressed = false;

    ImageLabel(QWidget *parent = nullptr) : QLabel(parent) {
        setMouseTracking(true);
        image.fill(value);
        setAlignment(Qt::AlignTop);
        setPixmap(QPixmap::fromImage(image));
    }

protected:
    void mousePressEvent(QMouseEvent *event) override {
        mousePressed = true;
    }
    
    void mouseReleaseEvent(QMouseEvent *event) override {
        mousePressed = false;
    }

    void mouseMoveEvent(QMouseEvent *event) override {
        qDebug() << event->type();
        qDebug() << event->button();
        qDebug() << event->position();
        if (mousePressed) {
           setPixelWithSize(5, event);
           update();
        }

    }

    void update() {
        setPixmap(QPixmap::fromImage(image));
    }

    void setPixelWithSize(int size, QMouseEvent *event) {
        for (int i = -size / 2; i <= size / 2; i++) {
            for (int j = -size / 2; j <= size / 2; j++) {
                image.setPixel(event->position().x() + i, event->position().y() + j, qRgb(0, 0, 0));
            }
        }
    }
};