#pragma once
#include "imagelabel.h"

class ColorSelector : public ImageLabel {
public:
    QRgb selectedColor;
    ColorSelector();
    void clear();
    int colorFormula(int comp, int &i, int &j);
protected:
    void mousePressEvent(QMouseEvent *event) override;
    void mouseReleaseEvent(QMouseEvent *event) override;
    void mouseMoveEvent(QMouseEvent *event) override;
};