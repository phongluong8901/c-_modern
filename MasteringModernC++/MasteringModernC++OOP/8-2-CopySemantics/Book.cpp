#include "Book.h"
#include <iostream>

// Constructor
Book::Book(const std::string& t, int p) : title(t), pages(p) {
    std::cout << "Constructor called for \"" << title << "\"\n";
}

// Copy Constructor
Book::Book(const Book& other) : title(other.title), pages(other.pages) {
    std::cout << "Copy Constructor called for \"" << title << "\"\n";
}

// Copy Assignment Operator
Book& Book::operator=(const Book& other) {
    std::cout << "Copy Assignment Operator called\n";
    if (this != &other) {
        title = other.title;
        pages = other.pages;
    }
    return *this;
}

// Print function
void Book::print() const {
    std::cout << "Book: \"" << title << "\", Pages: " << pages << "\n";
}
