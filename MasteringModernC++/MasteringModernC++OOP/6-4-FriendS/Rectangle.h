#pragma once
#include "Circle.h"

class Circle;

class Rectangle
{
private:
    double width, height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    // Declare operator* as a friend function of both classes
    friend double operator*(const Rectangle &r, const Circle &c);
};

// Ý nghĩa: Toán tử * được khai báo làm bạn của cả Rectangle (và ngầm hiểu hỗ trợ truy xuất Circle). Nó cho phép bạn thực hiện phép tính tương tác trực tiếp giữa hai đối tượng thuộc hai lớp hoàn toàn độc lập một cách dễ dàng.
