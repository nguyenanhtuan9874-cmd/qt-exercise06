#ifndef ADMINISTRATIVESTAFF_H
#define ADMINISTRATIVESTAFF_H

#include "employee.h"

class AdministrativeStaff : public Employee
{
private:
    QString seniority;

public:
    AdministrativeStaff(int id, QString last_name, QString first_name, int year_of_birth,
                        QString address, QString phone, QString job, QString department,
                        double salary, double allowance, QString seniority);

    QString getSeniority() const;
    void setSeniority(QString seniority);

    void print() override;
};

#endif // ADMINISTRATIVESTAFF_H
