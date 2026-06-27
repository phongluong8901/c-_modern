#include "Circle.h"
#include <string>
#include <type_traits> // for std::is_integral
#include <iostream>
using namespace std;

// =======================
// 2. constexpr Function
// =======================
constexpr int multiply(int a, int b) {
    return a * b;
}

int main() {
    // -----------------------
    // constexpr Variables
    // -----------------------
    constexpr int length = 5;              // Compile-time constant
    constexpr double PI = 3.14159;         // Compile-time constant

    cout << "Length: " << length << ", PI: " << PI << endl;

    // -----------------------
    // constexpr Constructor
    // -----------------------
    constexpr Circle c1(10.0);              // Compile-time object
    constexpr double circleArea = c1.area();
    cout << "Circle area (compile-time): " << circleArea << endl;

    // -----------------------
    // if constexpr (no templates)
    // -----------------------
    int x = 42;
    if constexpr (std::is_integral_v<decltype(x)>) { // Compile-time type check
        cout << "x is an integral type: " << x << endl;
    }
    else {
        cout << "x is not an integral type: " << x << endl;
    }

    // -----------------------
    // switch-case with constexpr
    // -----------------------
    constexpr int val = multiply(2, 2);    // Compile-time constant
    switch (val) {
    case 2:
        cout << "Value is 2" << endl;
        break;
    case 4: // This is the one that will run
        cout << "Value is 4" << endl;
        break;
    default:
        cout << "Unknown value" << endl;
    }

    return 0;
}


