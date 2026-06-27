#pragma once
#include <string>

class Book
{
private:
    std::string title;
    int pages;

public:
    Book(const std::string& t, int p);     // Constructor

    Book(const Book& other);     // Copy Constructor
    
    Book& operator=(const Book& other);     // Copy Assignment Operator

    void print() const;     // Print function
};

