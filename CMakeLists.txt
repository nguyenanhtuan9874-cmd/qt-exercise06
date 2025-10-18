cmake_minimum_required(VERSION 3.16)

project(exercise06 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core)

add_executable(exercise06
  main.cpp
  employee.h
  employee.cpp
  administrativestaff.h
  administrativestaff.cpp
  probationerstaff.h
  probationerstaff.cpp
  productionworker.h
  productionworker.cpp
)
target_link_libraries(exercise06 Qt${QT_VERSION_MAJOR}::Core)

include(GNUInstallDirs)
install(TARGETS exercise06
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
