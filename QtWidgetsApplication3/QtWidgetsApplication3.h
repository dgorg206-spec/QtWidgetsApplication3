#pragma once

#include <QtWidgets/QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
    class QtWidgetsApplication3Class;
}
QT_END_NAMESPACE

class QtWidgetsApplication3 : public QMainWindow
{
    Q_OBJECT

public:
    QtWidgetsApplication3(QWidget* parent = nullptr);
    ~QtWidgetsApplication3();

private slots:
    void solve();

private:
    Ui::QtWidgetsApplication3Class* ui;
};