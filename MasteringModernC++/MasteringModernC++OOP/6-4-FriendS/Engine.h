#pragma once
#include "Car.h"
class Car;

class Engine
{
public:
    void start(const Car& car);

    // Illustrate that Engine has full access to Car’s private members
    void injectFuel(Car& car, double amount);
    
};

