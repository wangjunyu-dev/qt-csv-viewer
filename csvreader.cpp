#include "csvreader.h"

CsvReader::CsvReader(QObject *parent) : QObject(parent)
{

}

bool CsvReader::readCsv(const QString &filePath, QList<QMap<QString, QString>> &outData, QStringList &outHeaders)
{
    outData.clear();
    outHeaders.clear();

    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        return false;
    }

    QTextStream in(&file);
    in.setCodec("UTF-8");

    if (in.atEnd()) return false;
    QString headerLine = in.readLine();
    outHeaders = headerLine.split(',');

    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList parts = line.split(',');

        if (parts.size() != outHeaders.size()) {
            continue;
        }

        QMap<QString, QString> row;
        for (int i = 0; i < outHeaders.size(); i++) {
            row[outHeaders[i]] = parts[i];
        }
        outData.append(row);
    }

    file.close();
    return true;
}