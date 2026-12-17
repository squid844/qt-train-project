#pragma once

#include <QMainWindow>
#include "QLabel"
#include "QCheckBox"
#include "QVBoxLayout"

#include <iostream>
#include "userdata.h"
#include "imagelabel.h"
#include "colorselector.h"

QT_BEGIN_NAMESPACE
namespace Ui {
    class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
   ImageLabel *imageLabel = new ImageLabel;
   ColorSelector *colorSelector = new ColorSelector;
   explicit MainWindow(QWidget *parent = nullptr);
   ~MainWindow();

private:
    Ui::MainWindow *ui;
    void keyPressEvent(QKeyEvent *event) override;
};
