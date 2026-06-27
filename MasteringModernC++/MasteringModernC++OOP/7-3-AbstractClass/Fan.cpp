#include "Fan.h"
#include <iostream>
using namespace std;


void Fan::turnOn() {
    cout << "Fan is now running" << endl;
}

Fan::~Fan() {
    cout << "Fan destructor called" << endl;
}
