#pragma once

#include <string>
using namespace std;

class Logger
{
private:
    string name;          // Normal data member
    mutable int logCount; // Mutable: can change even in const functions

public:
    Logger(string n) : name(n), logCount(0) {}

    // Const member function - cannot modify normal members
    void logMessage(const string &message) const;

    int getLogCount() const;
};

// 1. Thành phần dữ liệu (private)
// C++

// string name;          // Normal data member
// mutable int logCount; // Mutable: can change even in const functions
// name: Thuộc tính bình thường lưu tên của bộ ghi log. Nó tuân thủ quy tắc bất biến của hàm const.

// logCount: Biến đếm số lần ghi log, được gắn thêm từ khóa mutable. Từ khóa này cho phép biến đổi giá trị của thuộc tính ngay cả khi nó nằm trong các hàm thành viên dạng const hoặc trên đối tượng hằng.

//
// 2. Phương thức khởi tạo (public)
// C++

// Logger(string n) : name(n), logCount(0) {}
// Constructor nhận vào một chuỗi n để đặt tên cho logger, đồng thời khởi tạo bộ đếm logCount bắt đầu từ 0.

// 3. Các hàm thành viên hằng (const)
// C++

// void logMessage(const string& message) const;
// int getLogCount() const;
// Hậu tố const ở cuối khai báo hàm cam kết với trình biên dịch rằng hàm này không làm thay đổi trạng thái của đối tượng.

// Nhờ có từ khóa mutable trên biến logCount, hàm logMessage() const vẫn có thể tăng biến đếm logCount lên mỗi khi được gọi mà không vi phạm cam kết const.
