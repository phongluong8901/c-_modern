#include "Circle.h"
#include <iostream>
using namespace std;

// Overriding draw() function (but without virtual, it will not achieve polymorphism)
void Circle::draw() {
    cout << "Drawing a circle" << endl;
}

// Method Hiding: Same function name but different parameter
void Circle::print(const string& color) {
    cout << "Derived class: Circle print() with color " << color << endl;
}

// Runtime Polymorphism with virtual
void Circle::display() {  // Proper override using virtual
    cout << "Derived class: Circle display()" << endl;
}


