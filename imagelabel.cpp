#include "imagelabel.h"

ImageLabel::ImageLabel(QWidget *parent) : QLabel(parent) {
    image = QImage(200, 200, QImage::Format_RGB32);
    value = qRgb(200, 200, 200);
    setMouseTracking(true);
    clear();
    setAlignment(Qt::AlignTop);
}

void ImageLabel::mousePressEvent(QMouseEvent *event) {
    mousePressed = true;
}

void ImageLabel::mouseReleaseEvent(QMouseEvent *event) {
    if (mousePressed) {
        setPixelWithSize(5, event);
        update();
    }
    mousePressed = false;
}

void ImageLabel::mouseMoveEvent(QMouseEvent *event) {
    qDebug() << event->type();
    qDebug() << event->button();
    qDebug() << event->position();

    if (mousePressed) {
        setPixelWithSize(5, event);
        update();
    }
}

void ImageLabel::update() {
    setPixmap(QPixmap::fromImage(image));
}

void ImageLabel::clear() {
    for (int i = 0; i < image.width(); ++i) {
        for (int j = 0; j < image.height(); ++j) {
            image.setPixel(i, j, qRgb(value.red(), value.green(), value.blue()));
        }
    }
    //image.fill(value);
    update();
}

void ImageLabel::setPixelWithSize(int size, QMouseEvent *event) {
    for (int i = -size / 2; i <= size / 2; i++) {
        for (int j = -size / 2; j <= size / 2; j++) {
            image.setPixel(
                event->position().x() + i,
                event->position().y() + j,
                qRgb(0, 0, 0)
            );
        }
    }
}
