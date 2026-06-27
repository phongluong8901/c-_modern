#include "Light.h"
#include <iostream>
using namespace std;

void Light::turnOn() {
    cout << "Light is now on" << endl;
}

Light::~Light() {
    cout << "Light destructor called" << endl;
}
