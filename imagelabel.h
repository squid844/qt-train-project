#pragma once

#include <QLabel>
#include <QImage>
#include <QMouseEvent>
#include <QKeyEvent>
#include <QPixmap>
#include <QDebug>

class ImageLabel : public QLabel {
public:
    QImage image = QImage(200, 200, QImage::Format_RGB32);
    QRgb value = qRgb(200, 200, 200);
    bool mousePressed = false;

    ImageLabel(QWidget *parent = nullptr);
    void update();
    void clear();

protected:
    void mousePressEvent(QMouseEvent *event) override;
    void mouseReleaseEvent(QMouseEvent *event) override;
    void mouseMoveEvent(QMouseEvent *event) override;
    void setPixelWithSize(int size, QMouseEvent *event);
};
