#include "productionworker.h"
#include <QDebug>

ProductionWorker::ProductionWorker(int id, QString last_name, QString first_name, int year_of_birth,
                                   QString address, QString phone, QString job, QString department,
                                   double salary, double allowance, float coefficient)
    : Employee(id, last_name, first_name, year_of_birth, address, phone, job, department, salary, allowance),
    coefficient(coefficient)
{
}

float ProductionWorker::getCoefficient() const
{
    return coefficient;
}

void ProductionWorker::setCoefficient(float coefficient)
{
    this->coefficient = coefficient;
}

void ProductionWorker::print()
{
    qDebug() << "--- Cong nhan san xuat ---";
    qDebug() << "Ma:" << id;
    qDebug() << "Ho ten:" << last_name << first_name;
    qDebug() << "Nam sinh:" << year_of_birth;
    qDebug() << "Dia chi:" << address;
    qDebug() << "So dien thoai:" << phone;
    qDebug() << "Nghe nghiep:" << job;
    qDebug() << "Don vi:" << department;
    qDebug() << "Luong:" << salary;
    qDebug() << "Phu cap:" << allowance;
    qDebug() << "He so bac:" << coefficient;
    qDebug() << "-------------------------";
}
