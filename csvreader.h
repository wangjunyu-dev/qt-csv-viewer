#ifndef CSVREADER_H
#define CSVREADER_H

#include <QObject>
#include <QFile>
#include <QTextStream>
#include <QList>
#include <QMap>
#include <QStringList>

class CsvReader : public QObject
{
    Q_OBJECT
public:
    explicit CsvReader(QObject *parent = nullptr);
    bool readCsv(const QString &filePath,
                 QList<QMap<QString, QString>> &outData,
                 QStringList &outHeaders);
};

#endif // CSVREADER_H