#include "mainwindow.h"
#include "ui_mainwindow.h"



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

    // set layout
    QHBoxLayout *layoutH = new QHBoxLayout(ui->centralwidget);
    QVBoxLayout *layoutV = new QVBoxLayout(ui->centralwidget);
    
    layoutV->addWidget(label);
    layoutV->addWidget(checkbox);
    layoutV->addWidget(colorSelector);
    
    layoutH->addLayout(layoutV);
    layoutH->addWidget(imageLabel);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::keyPressEvent(QKeyEvent *event) {
    // r key pressed
    if (event->key() == 82) {
        qDebug() << "KeyEvent : clearing drawing zone";
        imageLabel->clear();
    }
}