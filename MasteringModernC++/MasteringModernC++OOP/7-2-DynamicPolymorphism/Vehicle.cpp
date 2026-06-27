#include "Vehicle.h"
#include <iostream>
using namespace std;

void Vehicle::startEngine() const { // Virtual function
    cout << "Starting a generic vehicle engine..." << endl;
}

Vehicle::~Vehicle()
{
    cout << "Destructor of Vehicle" << endl;
}