#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "QProcess"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    //UI
    void on_start_pushButton_clicked();
    void on_stop_pushButton_clicked();

    //Process
    void handleOutput();
    void handleError();
    void processFinished(int exitCode, QProcess::ExitStatus exitStatus);

private:
    Ui::MainWindow *ui;
    QProcess *process;
    QString scriptDir;

    //Methods
    void runScript(const QStringList &arguments);
};
#endif // MAINWINDOW_H
