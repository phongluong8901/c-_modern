#include "Shape.h"
#include "Circle.h"
#include "Final.h"
#include <iostream>
using namespace std;

int main()
{
    cout << "--- Function Overriding Example ---" << endl;
    Circle circleObj;
    circleObj.draw(); // Calls the derived class draw()

    cout << "\n--- Method Hiding Example ---" << endl;
    circleObj.print("Red");   // Calls the derived class version
    circleObj.Shape::print(); // Calls the base class version using scope resolution

    cout << "\n--- Runtime Polymorphism Example ---" << endl;
    Shape *shapePtr = &circleObj;
    shapePtr->display(); // Calls the derived class display() due to polymorphism

    cout << "\n--- final Keyword Example ---" << endl;
    shapePtr->describe(); // Calls the base class final function

    cout << "\n--- final Class Example ---" << endl;
    FinalShape finalObj;
    finalObj.info(); // Calls the function in the final class

    return 0;
}

// --- Function Overriding Example ---
// Drawing a circle

// --- Method Hiding Example ---
// Derived class: Circle print() with color Red
// Base class: Shape print()

// --- Runtime Polymorphism Example ---
// Derived class: Circle display()

// --- final Keyword Example ---
// Shape description: Base class final function

// --- final Class Example ---
// This is a final shape. No further inheritance allowed.
