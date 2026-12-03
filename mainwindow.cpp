#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "QLabel"
#include "QCheckBox"
#include "QVBoxLayout"
#include "QImage"

#include <iostream>
#include "userdata.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // set user data
    UserData user_data;
    // set label
    QLabel *label = new QLabel(ui->centralwidget);
    label->setFrameStyle(QFrame::Panel | QFrame::Sunken);
    label->setText("Checked box = red\nunchecked box = blue");
    label->setAlignment(Qt::AlignTop | Qt::AlignLeft);
    
    // set checkbox
    QCheckBox *checkbox = new QCheckBox(ui->centralwidget);
    if (checkbox->isChecked()) {
        std::cout << "checked" << std::endl;
    }
    connect(checkbox, &QCheckBox::checkStateChanged, this, 
        [&](int state) {
            if (state == Qt::Checked) {
                user_data.selected_color = "red";
            } else if (state == Qt::Unchecked) {
                user_data.selected_color = "blue";
            }
            qDebug() << user_data.selected_color;
        }
    );
    // set Image
    QImage image(100, 100, QImage::Format_RGB32);
    
    QRgb value; 
    value = qRgb(189, 149, 39); // 0xffbd9527
    image.fill(value);

    QLabel *imageLabel = new QLabel; // necessary to put image in label so that I can add the label to the layout as a widget
    (*imageLabel).setPixmap(QPixmap::fromImage(image));
    // set layout
    QVBoxLayout *layout = new QVBoxLayout(ui->centralwidget);
    layout->addWidget(label);
    layout->addWidget(checkbox);
    layout->addWidget(imageLabel);
}

MainWindow::~MainWindow()
{
    delete ui;
}
