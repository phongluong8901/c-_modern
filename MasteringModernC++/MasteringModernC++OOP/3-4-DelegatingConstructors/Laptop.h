#pragma once
#include <iostream>
#include <string>
using namespace std;

class Laptop {
private:
    string brand;
    int ram;
public:
    // Base Constructor: Default values
    Laptop();
    
    // Delegating Constructor: Calls Default Constructor
    Laptop(const string& b);
    
    // Delegating Constructor: Calls Single Parameter Constructor
    Laptop(const string& b, int r);
    
    void display() const;
};
