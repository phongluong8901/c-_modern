// DeleteSpecifier.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "Server.h"

int main() {
    // Server s1;              // Error: Default constructor is deleted
    Server s2("WebServer");     // Only parameterized constructor is allowed

    return 0;
}
