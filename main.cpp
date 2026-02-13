#include "mainwindow.h"

#include <QApplication>
#include <QIcon>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.setWindowTitle("Music Player");
    w.setWindowIcon(QIcon(":/new/prefix1/Images/music-player.png"));
    w.show();
    return a.exec();
}
