#include <iostream>
#include <string>
using namespace std;

// =======================================================
// 1. Function Template (Generic Function)
// =======================================================
template <typename T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

// =======================================================
// 2. Function Template with different behavior
// =======================================================
template <typename T>
T multiply(T x, T y) {
    return x * y;
}

// =======================================================
// 3. constexpr Template (C++17)
// =======================================================
template <typename T>
constexpr T cube(T value) {
    return value * value * value;
}

// =======================================================
// 4. Explicit Instantiation Declaration
// =======================================================
// We explicitly request instantiations for int and double
template int multiply<int>(int, int);
template double multiply<double>(double, double);

// =======================================================
// Main Program
// =======================================================
int main() {
    cout << "===== Templates in Action =====\n\n";

    // 1. Function Template (Implicit Instantiation)
    cout << "Max of 42 and 27 (int): " << maximum(42, 27) << endl;
    cout << "Max of 'A' and 'Z' (char): " << maximum('A', 'Z') << endl;
    cout << "Max of 3.14 and 2.71 (double): " << maximum(3.14, 2.71) << endl;

    cout << "\n---\n";

    // 2. multiply<T> function (Explicit vs Implicit Instantiation)
    cout << "Multiply integers (5 * 6): " << multiply(5, 6) << endl;           // implicit int
    cout << "Multiply doubles (2.5 * 4.0): " << multiply(2.5, 4.0) << endl;   // implicit double

    // Explicit instantiation syntax at call site
    cout << "Multiply forced as int (7.9 * 2.2): "
        << multiply<int>(7.9, 2.2) << endl;   // result is truncated to int

    cout << "\n---\n";

    // 3. constexpr Template Instantiation (C++17)
    constexpr int cubeInt = cube(3);        // compile-time evaluation
    constexpr double cubeDouble = cube(1.5);
    cout << "Cube of 3 (constexpr int): " << cubeInt << endl;
    cout << "Cube of 1.5 (constexpr double): " << cubeDouble << endl;

    cout << "\n===== End of Demo =====\n";

    return 0;
}

