#include "colorselector.h"

ColorSelector::ColorSelector() : ImageLabel(){
    image = QImage(256, 256, QImage::Format_RGB32);
    value = qRgb(255, 0, 0);
    clear();
    selectedColor = qRgb(0, 0, 0);
}

void ColorSelector::clear() {
    for (int i = 0; i < image.width(); ++i) {
        for (int j = 0; j < image.height(); ++j) {
            int red   = colorFormula(value.red(), i, j);
            int green  = colorFormula(value.green(), i, j);
            int blue   = colorFormula(value.blue(), i, j);
            image.setPixel(i,j, qRgb(red, green, blue));
        }
    }
    update();
}

int ColorSelector::colorFormula(int comp, int &i, int &j) {
    double x = i / 255.0;
    double y = j / 255.0;

    return static_cast<int>(
        (comp * x + 255.0 * (1.0 - x)) * (1.0 - y)
    );
}

void ColorSelector::mousePressEvent(QMouseEvent *event) {
    mousePressed = true;
}

void ColorSelector::mouseReleaseEvent(QMouseEvent *event) {
    mousePressed = false;
}

void ColorSelector::mouseMoveEvent(QMouseEvent *event) {
}
