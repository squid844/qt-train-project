#pragma once
#include "imagelabel.h"

class ColorSelector : public ImageLabel {
public:
    QRgb selectedColor;
    ColorSelector() : ImageLabel(){
        selectedColor = qRgb(0, 0, 0);
    }

};