#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "QLabel"
#include "QCheckBox"
#include "QVBoxLayout"

#include <iostream>
#include "userdata.h"
#include "mousetracker.h"
#include "imagelabel.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // set user data and mouse tracker
    UserData user_data;
    MouseTracker mouse_tracker;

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
    QLabel *imageLabel = new ImageLabel; // necessary to put image in label so that I can add the label to the layout as a widget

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
