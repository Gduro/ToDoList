#include <QApplication>
#include <QPushButton>
#include "TaskManagerUI.h"
int main(int argc, char **argv)
{
    QApplication app (argc, argv);
    TaskManagerUI window;
    window.show();

    return app.exec();
}