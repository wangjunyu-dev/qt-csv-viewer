#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "csvreader.h"
#include <QDebug>
#include <QMessageBox>

void MainWindow::on_runBtn_clicked()
{
    QString sql = ui->sqlEdit->text().trimmed();
    if (sql.isEmpty()) {
        QMessageBox::warning(this, "提示", "请输入SQL语句");
        return;
    }

    // 先定义变量，避免作用域问题
    CsvReader reader;
    QList<QMap<QString, QString>> data;
    QStringList headers;

    // 解析SQL
    QString upperSql = sql.toUpper().simplified();
    QStringList tokens = upperSql.split(' ', Qt::SkipEmptyParts);

    if (tokens.size() != 4 || tokens[0] != "SELECT" || tokens[1] != "*" || tokens[2] != "FROM") {
        QMessageBox::warning(this, "错误", "目前仅支持格式：SELECT * FROM 表名");
        return;
    }

    QString tableName = tokens[3];
    // 路径改成正确的/分隔
    QString filePath = QString("C:/Users/10236/Desktop/keshecheshishuju/%1.csv").arg(tableName);

    bool ok = reader.readCsv(filePath, data, headers);
    if (!ok) {
        QMessageBox::warning(this, "错误", "读取表失败，请检查表是否存在或路径是否正确");
        return;
    }

    // 把数据显示到表格里
    ui->resultTable->clear();
    ui->resultTable->setRowCount(data.size());
    ui->resultTable->setColumnCount(headers.size());
    ui->resultTable->setHorizontalHeaderLabels(headers);

    for (int row = 0; row < data.size(); row++) {
        QMap<QString, QString> rowData = data[row];
        for (int col = 0; col < headers.size(); col++) {
            QString colName = headers[col];
            QString value = rowData[colName];
            ui->resultTable->setItem(row, col, new QTableWidgetItem(value));
        }
    }
}