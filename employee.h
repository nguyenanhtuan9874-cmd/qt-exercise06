#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <QString>

class Employee
{
protected:
    int id;
    QString last_name;
    QString first_name;
    int year_of_birth;
    QString address;
    QString phone;
    QString job;
    QString department;
    double salary;
    double allowance;

public:
    Employee(int id, QString last_name, QString first_name, int year_of_birth,
             QString address, QString phone, QString job, QString department,
             double salary, double allowance);

    // Getter methods
    int getId() const;
    QString getLastName() const;
    QString getFirstName() const;
    int getYearOfBirth() const;
    QString getAddress() const;
    QString getPhone() const;
    QString getJob() const;
    QString getDepartment() const;
    double getSalary() const;
    double getAllowance() const;

    // Setter methods
    void setId(int id);
    void setLastName(QString last_name);
    void setFirstName(QString first_name);
    void setYearOfBirth(int year_of_birth);
    void setAddress(QString address);
    void setPhone(QString phone);
    void setJob(QString job);
    void setDepartment(QString department);
    void setSalary(double salary);
    void setAllowance(double allowance);

    virtual void print() = 0;
    virtual ~Employee() {}
};

#endif // EMPLOYEE_H
