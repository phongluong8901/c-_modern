#pragma once

class Circle {
    double radius;
public:
    constexpr Circle(double r) : radius(r) {}  // constexpr constructor
    constexpr double area() const {
        return 3.14159 * radius * radius;
    }
};
