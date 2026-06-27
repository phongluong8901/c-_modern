#include "LibraryBook.h"
#include <iostream>

// Definition of the static member outside the class
int LibraryBook::nextId = 1000;

LibraryBook::LibraryBook(const std::string& bookTitle) : title(bookTitle) {
    bookId = nextId++;
}

void LibraryBook::printDetails() const {
    std::cout << "Book ID: " << bookId << ", Title: " << title << std::endl;
}

int LibraryBook::getNextAvailableId() {
    return nextId;
}

