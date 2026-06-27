#include "Vehicle.h"
#include <iostream>
using namespace std;

// Parameterized constructor
Vehicle::Vehicle(const string& b, int y) : brand(b), year(y) {
    cout << "Vehicle Constructor called for brand: " << brand << ", year: " << year << endl;
}

void Vehicle::showVehicle() const {
    cout << "Brand: " << brand << ", Year: " << year << endl;
}



