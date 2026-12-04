#pragma once
#include <QCursor>
#include <QMouseEvent>

class MouseTracker {
    public:
       QPoint globalCursorPos = QCursor::pos();
};