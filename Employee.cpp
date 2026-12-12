#include "Employee.h"

Employee::Employee(std::string name, std::string position, unsigned int age)
{
    this->name = name;
    this->position = position;
    this->age = age;
}

std::ostream& operator<<(std::ostream& os, const Employee& e)
{
    os << "[" << e.name << ", " << e.position << ", " << e.age << "]";
    return os;
}