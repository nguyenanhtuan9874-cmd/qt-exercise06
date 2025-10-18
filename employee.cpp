#include "employee.h"
#include <QDebug>

Employee::Employee(int id, QString last_name, QString first_name, int year_of_birth,
                   QString address, QString phone, QString job, QString department,
                   double salary, double allowance)
    : id(id), last_name(last_name), first_name(first_name), year_of_birth(year_of_birth),
    address(address), phone(phone), job(job), department(department),
    salary(salary), allowance(allowance)
{
}

// Getter implementations
int Employee::getId() const { return id; }
QString Employee::getLastName() const { return last_name; }
QString Employee::getFirstName() const { return first_name; }
int Employee::getYearOfBirth() const { return year_of_birth; }
QString Employee::getAddress() const { return address; }
QString Employee::getPhone() const { return phone; }
QString Employee::getJob() const { return job; }
QString Employee::getDepartment() const { return department; }
double Employee::getSalary() const { return salary; }
double Employee::getAllowance() const { return allowance; }

// Setter implementations
void Employee::setId(int id) { this->id = id; }
void Employee::setLastName(QString last_name) { this->last_name = last_name; }
void Employee::setFirstName(QString first_name) { this->first_name = first_name; }
void Employee::setYearOfBirth(int year_of_birth) { this->year_of_birth = year_of_birth; }
void Employee::setAddress(QString address) { this->address = address; }
void Employee::setPhone(QString phone) { this->phone = phone; }
void Employee::setJob(QString job) { this->job = job; }
void Employee::setDepartment(QString department) { this->department = department; }
void Employee::setSalary(double salary) { this->salary = salary; }
void Employee::setAllowance(double allowance) { this->allowance = allowance; }
