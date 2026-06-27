#include "Printer.h"
#include <iostream>

using namespace std;

int main() {

    cout << "=== Static Polymorphism: Function Overloading ===" << endl;
    Printer myPrinter;

    myPrinter.print(100);                      // Calls print(int)
    myPrinter.print("Hello, World!");          // Calls print(string)
    myPrinter.print(3.14159);                  // Calls print(double)

}
