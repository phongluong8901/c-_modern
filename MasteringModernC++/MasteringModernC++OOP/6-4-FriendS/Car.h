#pragma once
#include "Engine.h"
#include <string>
using namespace std;

class Car
{
private:
    string vin;
    double fuelLevel;

public:
    Car(string vinCode, double fuel) : vin(vinCode), fuelLevel(fuel) {}

    // Declare Engine as a friend class
    friend class Engine;
};

