#pragma once
#include <string>
using namespace std;

class Printer
{
public:
    void print(int number);

    void print(const string &text);

    void print(double number);
};

// Đoạn code bạn cung cấp là một ví dụ chuẩn mực và trực quan về Đa hình tĩnh(Static Polymorphism) thông qua kỹ thuật Nạp chồng hàm(Function Overloading) trong C++.

//     1. Phân tích lớp Printer(File Header.h và cài đặt.cpp)
//         Lớp Printer định nghĩa ba phương thức có cùng tên là print,
//     nhưng khác nhau về kiểu dữ liệu của tham số truyền vào :

//     void print(int number);
// - Nhận số nguyên(int).

//     void print(const string &text);
// - Nhận chuỗi ký tự(string).

//     void print(double number);
// - Nhận số thực(double).

//     Trong C++,
//     việc các hàm trùng tên cùng tồn tại trong một phạm vi(class)được gọi là nạp chồng hàm.Trình biên dịch phân biệt chúng dựa vào kiểu và số lượng tham số truyền vào, hoàn toàn không xảy ra lỗi trùng lặp.
