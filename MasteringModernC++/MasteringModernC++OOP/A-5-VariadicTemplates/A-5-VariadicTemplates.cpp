#include <iostream>
#include <string>
using namespace std;

// ===============================
// 1. Variadic Template with Recursion (C++11 style)
// ===============================

// Base case: no arguments left
void logMessage() {
    cout << "End of log.\n";
}

// Recursive case: process first, then recurse
template <typename T, typename... Rest>
void logMessage(T first, Rest... rest) {
    cout << first << " | ";
    logMessage(rest...);
}

// ===============================
// 2. Variadic Template with Fold Expression (C++17 style)
// ===============================
template <typename... Args>
void printAll(Args... args) {
    (cout << ... << args) << "\n"; // Fold expression (prints all)
}

// ===============================
// 3. Unary Left Fold Example (sum)
// ===============================
template <typename... Args>
auto addAll(Args... args) {
    return (... + args); // Left fold: (((a+b)+c)+d)...
}

// ===============================
// 4. Unary Right Fold Example (subtract)
// ===============================
template <typename... Args>
auto subtractAll(Args... args) {
    return (args - ...); // Right fold: (a-(b-(c-d)))...
}


// ===============================
// MAIN
// ===============================
int main() {
    cout << "=== Variadic Template with Recursion (C++11 style) ===\n";
    logMessage("Error", 404, "Not Found", 3.14, 'X');

    cout << "\n=== Variadic Template with Fold Expression (C++17) ===\n";
    printAll("C++", " ", "Fold ", "Expressions!");

    cout << "\n=== Unary Left Fold (Addition) ===\n";
    cout << "Sum of ((((1+2)+3)+4)+5) = " << addAll(1, 2, 3, 4, 5) << "\n";

    cout << "\n=== Unary Right Fold (Subtraction) ===\n";
    cout << "Subtract (100 - (20 - 10)) = " << subtractAll(100, 20, 10) << "\n";

    return 0;
}
