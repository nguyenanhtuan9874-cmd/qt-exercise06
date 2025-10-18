#include "administrativestaff.h"
#include <QDebug>

AdministrativeStaff::AdministrativeStaff(int id, QString last_name, QString first_name, int year_of_birth,
                                         QString address, QString phone, QString job, QString department,
                                         double salary, double allowance, QString seniority)
    : Employee(id, last_name, first_name, year_of_birth, address, phone, job, department, salary, allowance),
    seniority(seniority)
{
}

QString AdministrativeStaff::getSeniority() const
{
    return seniority;
}

void AdministrativeStaff::setSeniority(QString seniority)
{
    this->seniority = seniority;
}

void AdministrativeStaff::print()
{
    qDebug() << "--- Nhan vien hanh chanh ---";
    qDebug() << "Ma:" << id;
    qDebug() << "Ho ten:" << last_name << first_name;
    qDebug() << "Nam sinh:" << year_of_birth;
    qDebug() << "Dia chi:" << address;
    qDebug() << "So dien thoai:" << phone;
    qDebug() << "Nghe nghiep:" << job;
    qDebug() << "Don vi:" << department;
    qDebug() << "Luong:" << salary;
    qDebug() << "Phu cap:" << allowance;
    qDebug() << "Tham nien:" << seniority;
    qDebug() << "---------------------------";
}
