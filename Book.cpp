#include "Book.h"

Book::Book(std::string author, std::string category, int numOfPages, bool borrowed)
{
    this->author = author;
    this->category = category;
    this->numOfPages = numOfPages;
    this->borrowed = borrowed;
}

std::ostream& operator<<(std::ostream& os, const Book& b)
{
    os << "[" << b.author << ", " << b.category << ", " << b.numOfPages << ", ";
    os << (b.borrowed ? "Borrowed" : "Not borrowed");
    os << "]";
    return os;
}