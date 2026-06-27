#include <iostream>
using namespace std;

// Function to demonstrate Call by Value
void callByValue(int x) {
    x = x + 5;
    cout << "[Inside callByValue] x = " << x << endl;
}

// Function to demonstrate Call by Reference
void callByReference(int& y) {
    y = y + 5;
    cout << "[Inside callByReference] y = " << y << endl;
}

int main() {
    int a = 10;
    int b = 10;

    cout << "Before callByValue: a = " << a << endl;
    callByValue(a);   // Pass by value
    cout << "After callByValue: a = " << a << endl << endl;

    cout << "Before callByReference: b = " << b << endl;
    callByReference(b); // Pass by reference
    cout << "After callByReference: b = " << b << endl;

    return 0;
}



