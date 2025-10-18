#ifndef PROBATIONERSTAFF_H
#define PROBATIONERSTAFF_H

#include "employee.h"

class ProbationerStaff : public Employee
{
private:
    float probation;

public:
    ProbationerStaff(int id, QString last_name, QString first_name, int year_of_birth,
                     QString address, QString phone, QString job, QString department,
                     double salary, double allowance, float probation);

    float getProbation() const;
    void setProbation(float probation);

    void print() override;
};

#endif // PROBATIONERSTAFF_H
