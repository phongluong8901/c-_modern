#pragma once

class Circle
{
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    // Declare a friend function
    friend double calculateArea(const Circle& c);
};

