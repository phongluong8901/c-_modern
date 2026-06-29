#include "Book.h"
#include <iostream>

// Constructor
Book::Book(const std::string &t, int p) : title(t), pages(p)
{
    std::cout << "Constructor called for \"" << title << "\"\n";
}

// Copy Constructor
Book::Book(const Book &other) : title(other.title), pages(other.pages)
{
    std::cout << "Copy Constructor called for \"" << title << "\"\n";
}

// Copy Assignment Operator
Book &Book::operator=(const Book &other)
{
    std::cout << "Copy Assignment Operator called\n";
    if (this != &other)
    {
        title = other.title;
        pages = other.pages;
    }
    return *this;
}

// Print function
void Book::print() const
{
    std::cout << "Book: \"" << title << "\", Pages: " << pages << "\n";
}

//
// 1. Phân tích lớp Book (.h và .cpp)
// Constructor: Khởi tạo đối tượng Book với tiêu đề (title) và số trang (pages).

// Copy Constructor (Book::Book(const Book& other)):

// Được gọi khi một đối tượng mới được khởi tạo từ một đối tượng đã tồn tại (ví dụ: Book b2 = b1;).

// Copy Assignment Operator (Book& Book::operator=(const Book& other)):

// Được gọi khi một đối tượng đã tồn tại nhận giá trị từ một đối tượng khác thông qua dấu =.

// Kiểm tra tự gán (if (this != &other)): Đây là bước bảo vệ cực kỳ quan trọng để tránh lỗi tự hủy dữ liệu chính mình khi xảy ra tình huống book1 = book1;.

// Trả về tham chiếu *this: Cho phép thực hiện các lệnh gán nối tiếp như a = b = c;.
