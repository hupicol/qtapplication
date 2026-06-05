#include "mainwindow.h"
#include <QFile>
#include <QTextStream>
#include <QApplication>

int main(int argc, char *argv[])
{

    QApplication a(argc, argv);
    a.setStyleSheet(
        "QMessageBox { "
        "   color: white; "
        "} "
        "QMessageBox QLabel { "
        "   color: white; "
        "background-color: transparent;"
        "} "
        "QMessageBox QPushButton { "
        "   color: white; "
        "} "
        );
    MainWindow h;
    h.show();
    return a.exec();
}
