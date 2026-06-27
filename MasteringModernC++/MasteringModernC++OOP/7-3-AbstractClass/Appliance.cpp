#include "Appliance.h"
#include <iostream>
using namespace std;

Appliance::~Appliance() { // Virtual destructor
    cout << "Appliance destructor called" << endl;
}

