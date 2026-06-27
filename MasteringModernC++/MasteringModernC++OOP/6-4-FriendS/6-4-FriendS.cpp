#include <iostream>
#include "Circle.h"
#include "Car.h"
#include "Engine.h"
#include "Parent.h"
#include "Child.h"
#include "Rectangle.h"

using namespace std;

int main() {
    cout << "--- Friend Function ---" << endl;
    Circle c1(5.0);
    cout << "Circle area: " << calculateArea(c1) << endl;

    cout << "\n--- Friend Function for Operator Overloading ---" << endl;
    
    Rectangle r1(4.0, 6.0);
    double combined = r1 * c1;
    cout << "Combined area (rectangle + circle): " << combined << endl;

    cout << "\n--- Friend Class ---" << endl;
    Car myCar("XYZ123456789", 45.0);
    Engine engine;
    engine.start(myCar);
    engine.injectFuel(myCar, 10.0);

    cout << "\n--- Friendship Rules ---" << endl;
    Parent dad;
    Child son;
    son.reveal(dad);  // Works because Child is a friend
    // Stranger s; s.tryAccess(dad); // Uncommenting this shows error

    return 0;
}
