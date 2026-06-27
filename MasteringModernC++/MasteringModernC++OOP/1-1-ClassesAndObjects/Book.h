#pragma once
#include <string>
class Book
{
private:
    std::string title;
    std::string author;
    int pages = 0;  // Default member initializer

public:
    void setBook(const std::string& t, const std::string& a, int p);
    void display() const;  // 'const' to indicate no data is modified

};

