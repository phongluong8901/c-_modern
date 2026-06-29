#pragma once
#include <string>
using namespace std;

class LibraryBook
{
private:
    static int nextId; // Shared counter across all books
    int bookId;
    std::string title;

public:
    LibraryBook(const std::string &bookTitle);
    void printDetails() const;
    static int getNextAvailableId();
};

// static int nextId; (trong LibraryBook.h)

// Biến tĩnh thuộc về lớp, không thuộc về riêng một đối tượng nào. Dù bạn tạo bao nhiêu cuốn sách đi nữa, chỉ có duy nhất một ô nhớ cho biến nextId được chia sẻ cho tất cả.

// Nó được khởi tạo bắt đầu từ 1000 (trong LibraryBook.cpp) bên ngoài phạm vi lớp.

//---
// Hàm tĩnh (static int getNextAvailableId();)

// Hàm tĩnh có thể được gọi mà không cần khởi tạo đối tượng (thông qua cú pháp LibraryBook::getNextAvailableId()).

// Lưu ý: Hàm tĩnh chỉ có thể truy cập các biến tĩnh khác, nó không thể truy cập các biến thành viên thông thường (như bookId hay title) vì các biến này phụ thuộc vào từng đối tượng cụ thể.
