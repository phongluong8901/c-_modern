// 8-4-MoveSemantics.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "LargeData.h"



LargeData createObject() {
    LargeData temp("Temporary Large Data");
    return temp;
}

int main() {
    std::cout << "--- Creating object a ---\n";
    LargeData a("Hello World");

    std::cout << "--- Copying object a to b ---\n";
    LargeData b = a; // Copy

    std::cout << "--- Moving object a to c ---\n";
    LargeData c = std::move(a); // Move

    std::cout << "--- Creating object d using factory ---\n";
    LargeData d = createObject(); // Move elision / RVO

    std::cout << "--- Assigning b to d (copy) ---\n";
    d = b; // Copy Assignment

    std::cout << "--- Assigning c to d (move) ---\n";
    d = std::move(c); // Move Assignment

    std::cout << "--- Final States ---\n";
    a.show();
    b.show();
    c.show();
    d.show();
}


