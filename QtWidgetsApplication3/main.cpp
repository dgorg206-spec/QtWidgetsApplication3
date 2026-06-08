#include "QtWidgetsApplication3.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    QtWidgetsApplication3 window;
    window.show();
    return app.exec();
}
