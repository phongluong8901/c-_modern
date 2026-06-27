#include "Shape.h"
#include <iostream>
using namespace std;

void Shape::draw() {  // Function Overriding Example
    cout << "Drawing a generic shape" << endl;
}

void Shape::print() {  // Method Hiding Example
    cout << "Base class: Shape print()" << endl;
}

void Shape::display() {  // Runtime Polymorphism Example
    cout << "Base class: Shape display()" << endl;
}

void Shape::describe() {  // final Example: Cannot override
    cout << "Shape description: Base class final function" << endl;
}
