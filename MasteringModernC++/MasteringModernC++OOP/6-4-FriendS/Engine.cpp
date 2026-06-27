#include "Engine.h"
#include <iostream>

using namespace std;

void Engine::start(const Car& car) {
    cout << "Starting car with VIN: " << car.vin << ", Fuel level: " << car.fuelLevel << "%" << endl;
}

// Illustrate that Engine has full access to Car’s private members
void Engine::injectFuel(Car& car, double amount) {
    car.fuelLevel += amount;
    cout << "Injected fuel. New fuel level: " << car.fuelLevel << "%" << endl;
}

