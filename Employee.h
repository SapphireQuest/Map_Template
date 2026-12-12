#pragma once
#include <iostream>
#include <string>

class Employee
{
    public:
        std::string name;
        std::string position;
        int age;
        
        Employee(std::string name = "", std::string position = "", int age = 0);
};

std::ostream& operator<<(std::ostream& os, const Employee& e);