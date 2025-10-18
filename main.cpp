#include <QCoreApplication>
#include "administrativestaff.h"
#include "probationerstaff.h"
#include "productionworker.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    // Tạo ba đối tượng nhân sự
    AdministrativeStaff nvhc(1, "Nguyen", "Anh Tu", 1990,
                             "20 Tang Nhon Phu", "0902880088", "Programmer",
                             "IT", 30000000, 300000, "3 nam");

    ProbationerStaff nvts(2, "Huynh", "Tan Phat", 1995,
                          "21 Tang Nhon Phu", "0845550555", "Programmer",
                          "IT", 5000000, 100000, 1.5);

    ProductionWorker ncsx(3, "Tran", "Nhat Nam", 1996,
                          "22 Tang Nhon Phu", "0877990099", "Programmer",
                          "IT", 20000000, 200000, 2.34);

    // In thông tin của ba đối tượng
    nvhc.print();
    nvts.print();
    ncsx.print();

    return a.exec();
}
