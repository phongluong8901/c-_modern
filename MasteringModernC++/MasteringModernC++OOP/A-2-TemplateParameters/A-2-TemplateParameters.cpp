#include <iostream>
#include <string>
using namespace std;

// ==============================
// Function Template with Multiple Parameters
// ==============================
template <typename T1, typename T2>
void printPair(T1 a, T2 b) {
    cout << "Pair -> First: " << a << ", Second: " << b << endl;
}

// ==============================
// Template with Array Parameters
// ==============================
template <typename T>
void sumArray(T arr[], int size) {
    T sum = 0;
    for (int i = 0; i < size; ++i) {
        sum += arr[i];
    }
    cout << "Sum of array elements: " << sum << endl;
}

// ==============================
// Template with Default Parameters
// ==============================
template <typename T = string>
void greet(T name = "Guest") {
    cout << "Hello, " << name << "!" << endl;
}

// ==============================
// Template Parameter Packs (C++11)
// ==============================
template <typename... Args>
void countArgs(Args... args) {
    cout << "Number of arguments passed: " << sizeof...(args) << endl;
}

// ==============================
// Function Template with auto Return Type (C++14)
// ==============================
template <typename T, typename U>
auto multiply(T a, U b) {
    return a * b;   // Return type deduced automatically
}

// ==============================
// Main Function
// ==============================
int main() {
    cout << "=== Function Template with Multiple Parameters ===" << endl;
    printPair(25, 4.5);              // int and double
    printPair("Age", 30);            // const char* and int
    printPair('X', string("Mark"));  // char and string

    cout << "\n=== Template with Array Parameters ===" << endl;
    int intArr[] = { 10, 20, 30, 40 };
    double dblArr[] = { 1.5, 2.5, 3.5 };
    sumArray(intArr, 4);
    sumArray(dblArr, 3);

    cout << "\n=== Template with Default Parameters ===" << endl;
    greet();                  // Uses default type string and default value
    greet<string>("Alice");   // Explicitly string
    greet<int>(101);          // Explicitly int

    cout << "\n=== Template Parameter Packs (C++11) ===" << endl;
    countArgs(1, 2, 3, 4, 5);
    countArgs("C++", 42, 3.14, 'A');

    cout << "\n=== Function Template with auto Return Type (C++14) ===" << endl;
    cout << "Product of 5 * 6 = " << multiply(5, 6) << endl;
    cout << "Product of 2.5 * 4 = " << multiply(2.5, 4) << endl;

    return 0;
}

