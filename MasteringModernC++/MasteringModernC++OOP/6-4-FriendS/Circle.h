#pragma once

class Circle
{
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    // Declare a friend function
    friend double calculateArea(const Circle &c);
};

//
// Ý nghĩa: calculateArea không phải là phương thức thành viên của lớp Circle (nó là một hàm tự do/global function). Tuy nhiên, nhờ khai báo friend, hàm này được phép đọc trực tiếp thuộc tính private radius để tính diện tích hình tròn.
