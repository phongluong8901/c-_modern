#pragma once
#include "Vehicle.h"
#include <string>
using namespace std;

// Derived class
class Car : public Vehicle {
private:
    string model;

public:
    // Parameterized constructor delegating to base class constructor
    Car(const string& b, int y, const string& m);

    void showCar() const;
};

