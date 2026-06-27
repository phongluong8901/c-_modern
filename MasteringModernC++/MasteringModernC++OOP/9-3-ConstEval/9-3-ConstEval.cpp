#include <iostream>
#include <string>
using namespace std;

// ==============================
// consteval Example
// ==============================
consteval int addFive(int num) {
    return num + 5; // Must be evaluated at compile-time
}

// ==============================
// constexpr Example
// ==============================
constexpr int multiplyByTwo(int num) {
    return num * 2; // Can be evaluated at compile-time if inputs are constants
}

int main() {
    // --------------------------
    // consteval usage
    // --------------------------
    constexpr int a = addFive(10); // OK - evaluated at compile time
    cout << "addFive(10) = " << a << endl;

    // int runtimeValue = 20;
    // cout << addFive(runtimeValue) << endl; // Error: runtimeValue is not a compile-time constant

    // --------------------------
    // constexpr usage
    // --------------------------
    constexpr int b = multiplyByTwo(7); // OK - compile-time evaluation
    cout << "multiplyByTwo(7) = " << b << endl;

    int c = 15;
    cout << "multiplyByTwo(c) = " << multiplyByTwo(c) << endl; // Works at runtime too

    return 0;
}


