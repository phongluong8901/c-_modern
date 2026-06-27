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
    friend double operator*(const Rectangle& r, const Circle& c);
};

