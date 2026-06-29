#include "LibraryBook.h"
#include <iostream>

// Definition of the static member outside the class
int LibraryBook::nextId = 1000;

LibraryBook::LibraryBook(const std::string &bookTitle) : title(bookTitle)
{
    bookId = nextId++;
}

void LibraryBook::printDetails() const
{
    std::cout << "Book ID: " << bookId << ", Title: " << title << std::endl;
}

int LibraryBook::getNextAvailableId()
{
    return nextId;
}

// Cấp phát ID tự động(bookId = nextId++;)

// Mỗi khi một cuốn sách mới được tạo bằng Constructor, nó sẽ nhận giá trị hiện tại của nextId, sau đó tự động tăng nextId lên 1. Điều này tạo ra chuỗi ID tăng dần tự động và duy nhất cho từng cuốn sách (1000, 1001, 1002,...).
