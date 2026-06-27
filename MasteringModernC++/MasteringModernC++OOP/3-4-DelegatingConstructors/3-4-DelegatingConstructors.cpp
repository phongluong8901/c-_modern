// 3-4-DelegatingConstructors.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "Laptop.h"
#include <iostream>

int main()
{
    Laptop l1; // Calls default constructor
    std::cout << "-----------------------------------------------------\n";

    Laptop l2("Dell"); // Calls delegating constructor (single parameter)
    std::cout << "-----------------------------------------------------\n";

    Laptop l3("HP", 16); // Calls delegating constructor (two parameters)
    std::cout << "-----------------------------------------------------\n";

    l1.display();
    l2.display();
    l3.display();

    return 0;
}

// Default Constructor Called!
// -----------------------------------------------------
// Default Constructor Called!
// Single Parameter Constructor Called!
// -----------------------------------------------------
// Default Constructor Called!
// Single Parameter Constructor Called!
// Parameterized Constructor Called!
// -----------------------------------------------------
// Laptop: Generic, RAM: 4 GB
// Laptop: Dell, RAM: 4 GB
// Laptop: HP, RAM: 16 GB