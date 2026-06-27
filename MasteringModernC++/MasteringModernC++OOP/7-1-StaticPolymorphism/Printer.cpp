#include "Printer.h"
#include <iostream>
using namespace std;

void Printer::print(int number) {
    cout << "Printing integer: " << number << endl;
}

void Printer::print(const string& text) {
    cout << "Printing string: " << text << endl;
}

void Printer::print(double number) {
    cout << "Printing double: " << number << endl;
}

