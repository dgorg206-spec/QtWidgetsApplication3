#include "QtWidgetsApplication3.h"
#include "ui_QtWidgetsApplication3.h"

#include <QStringList>
#include <vector>

QtWidgetsApplication3::QtWidgetsApplication3(QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::QtWidgetsApplication3Class)
{
    ui->setupUi(this);

    connect(ui->pushButtonSolve,
        &QPushButton::clicked,
        this,
        &QtWidgetsApplication3::solve);
}

QtWidgetsApplication3::~QtWidgetsApplication3()
{
    delete ui;
}

void QtWidgetsApplication3::solve()
{
    ui->listWidgetResult->clear();

    QString text = ui->textEditInput_2->toPlainText();

    QStringList lines =
        text.split('\n', Qt::SkipEmptyParts);

    std::vector<double> mas;

    for (const QString& s : lines)
    {
        bool ok;

        double value =
            s.trimmed().toDouble(&ok);

        if (ok)
        {
            mas.push_back(value);
        }
    }

    if (mas.empty())
    {
        ui->listWidgetResult->addItem("Нет данных");
        return;
    }

    int first = -1;
    int last = -1;

    for (int i = 0; i < (int)mas.size(); i++)
    {
        if (mas[i] > 0)
        {
            first = i;
            break;
        }
    }

    for (int i = (int)mas.size() - 1; i >= 0; i--)
    {
        if (mas[i] > 0)
        {
            last = i;
            break;
        }
    }

    double sum = 0;

    if (first != -1 &&
        last != -1 &&
        first < last)
    {
        for (int i = first + 1; i < last; i++)
        {
            sum += mas[i];
        }
    }

    if (sum <= 0)
    {
        ui->listWidgetResult->addItem(
            "Сумма между первым и последним положительными <= 0");
        return;
    }

    for (double x : mas)
    {
        if (x < sum)
        {
            ui->listWidgetResult->addItem(
                QString::number(x));
        }
    }
}