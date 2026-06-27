// 7-2-DynamicPolymorphism.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "Vehicle.h"
#include "Car.h"
#include "Motorcycle.h"
#include <iostream>

int main() {
    Vehicle* v1 = new Car();
    Vehicle* v2 = new Motorcycle();

    v1->startEngine();   // Calls Car's startEngine()
    v2->startEngine();   // Calls Motorcycle's startEngine()

    delete v1;
    delete v2;


    return 0;
}

