#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "QMessageBox"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    setWindowTitle("Sistema ERP - Como en Casa");
    ui->state_label->setText("Servidor Inactivo.");
    scriptDir = "/home/ivan/Escritorio/Sistema-ERP-Como-en-Casa";

    process = new QProcess(this);
    connect(process, &QProcess::readyReadStandardOutput, this, &MainWindow::handleOutput);
    connect(process, &QProcess::readyReadStandardError, this, &MainWindow::handleError);
    connect(process, QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
            this, &MainWindow::processFinished);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::runScript(const QStringList &arguments)
{
    if(process->state() == QProcess::Running){
        QMessageBox::warning(this, "Proceso en curso", "Ya hay una tarea ejecutándose. Espera a que termine.");
        return;
    }

    ui->logs_textEdit->clear();
    ui->logs_textEdit->append("<b>>>> Iniciando script de inicio...</b>");

    ui->start_pushButton->setEnabled(false);

    QString program = "/bin/bash";
    QString script = scriptDir + "/start_server.sh";

    process->setWorkingDirectory(scriptDir);

    QStringList args;
    args << script << arguments;

    process->start(program, args);

    if(!process->waitForStarted()){
        ui->logs_textEdit->append("<font color='red'>Error: No se pudo iniciar el script. Verifica el directorio del script.</font>");
        ui->start_pushButton->setEnabled(true);
        ui->state_label->setText("Servidor iniciado.");
    }
}

void MainWindow::processFinished(int exitCode, QProcess::ExitStatus exitStatus)
{
    if (exitStatus == QProcess::CrashExit) {
        ui->logs_textEdit->append("<br><b>El proceso falló inesperadamente.</b>");
    } else {
        ui->logs_textEdit->append(QString("<br><b>Proceso finalizado (Código %1).</b>").arg(exitCode));
    }
    ui->start_pushButton->setEnabled(true);
    ui->state_label->setText("Servidor Inactivo.");
}

void MainWindow::on_start_pushButton_clicked()
{
    this->runScript(QStringList());
    ui->state_label->setText("Iniciando servidor...");
}

void MainWindow::on_stop_pushButton_clicked()
{
    this->runScript(QStringList() << "--stop");
    ui->state_label->setText("Deteniendo servidor...");
}

void MainWindow::handleOutput()
{
    QByteArray data = process->readAllStandardOutput();
    QString output = QString::fromLocal8Bit(data).trimmed();

    if(output.isEmpty()) return;

    ui->logs_textEdit->append(output);
    ui->logs_textEdit->moveCursor(QTextCursor::End);
}

void MainWindow::handleError()
{
    QByteArray data = process->readAllStandardOutput();
    QString error = QString::fromLocal8Bit(data).trimmed();

    if(error.isEmpty()) return;

    ui->logs_textEdit->append(error);
    ui->logs_textEdit->moveCursor(QTextCursor::End);
    ui->state_label->setText("Hubo un error.");
}

