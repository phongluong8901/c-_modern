#pragma once
#include <string>
using namespace std;
class Vehicle
{
protected:
    string brand;
    int year;

public:
    // Parameterized constructor
    Vehicle(const string& b, int y);

    void showVehicle() const;
};

