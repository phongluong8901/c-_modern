#pragma once
#include <string>
using namespace std;

class LibraryBook
{
private:
    static int nextId;        // Shared counter across all books
    int bookId;
    std::string title;

public:
    LibraryBook(const std::string& bookTitle);
    void printDetails() const;
    static int getNextAvailableId();
};

