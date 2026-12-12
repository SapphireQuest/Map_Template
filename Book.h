#pragma once
#include <iostream>
#include <string>

class Book
{
    public:
        std::string author;
        std::string category;
        int numOfPages;
        bool borrowed;

        Book(std::string author = "", std::string category = "", int numOfPages = 0, bool borrowed = false);
};
std::ostream& operator<<(std::ostream& os, const Book& b);