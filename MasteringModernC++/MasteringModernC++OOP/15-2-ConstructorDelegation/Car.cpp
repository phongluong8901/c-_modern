#include "Car.h"

#include <iostream>
using namespace std;

// Derived class
// Parameterized constructor delegating to base class constructor
Car::Car(const string& b, int y, const string& m) : Vehicle(b, y), model(m) {
    cout << "Car Constructor called for model: " << model << endl;
}

void Car::showCar() const {
    showVehicle(); // Call base class function
    cout << "Model: " << model << endl;
}

