#include "Car.h"

#include <iostream>
using namespace std;

void Car::startEngine() const { // Overridden function
    cout << "Starting the car engine..." << endl;
}

Car::~Car()
{
    cout << "Destructor of Car" << endl;

}