#include <iostream>
#include <string>
using namespace std;

// Overloaded print functions
void print(int value) {
    cout << "Printing int: " << value << endl;
}

void print(double value) {
    cout << "Printing double: " << value << endl;
}

void print(const string& value) {
    cout << "Printing string: " << value << endl;
}

void print(int a, int b) {
    cout << "Printing sum of two ints: " << (a + b) << endl;
}

int main() {
    print(42);               // Calls print(int)
    print(3.14);             // Calls print(double)
    print("C++ Overloading"); // Calls print(string)
    print(10, 20);           // Calls print(int, int)
    return 0;
}

