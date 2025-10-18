#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "employee.h"

class ProductionWorker : public Employee
{
private:
    float coefficient;

public:
    ProductionWorker(int id, QString last_name, QString first_name, int year_of_birth,
                     QString address, QString phone, QString job, QString department,
                     double salary, double allowance, float coefficient);

    float getCoefficient() const;
    void setCoefficient(float coefficient);

    void print() override;
};

#endif // PRODUCTIONWORKER_H
