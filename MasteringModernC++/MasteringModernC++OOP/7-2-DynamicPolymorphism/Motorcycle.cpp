#include "Motorcycle.h"
#include <iostream>
using namespace std;

void Motorcycle::startEngine() const { // Overridden function
    cout << "Starting the motorcycle engine..." << endl;
}

Motorcycle::~Motorcycle()
{
    cout << "Destructor of Motorcycle" << endl;

}
