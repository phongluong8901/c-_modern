#include <iostream>
#include <type_traits>
#include <string>
using namespace std;

// =====================================================
// Example 1: SFINAE with enable_if - Only works for integral types
// =====================================================
template <typename T>
typename enable_if<is_integral<T>::value, string>::type
describe(T val) {
    return "Integral value: " + to_string(val);
}

// =====================================================
// Example 2: SFINAE with enable_if - Only works for floating-point types
// =====================================================
template <typename T>
typename enable_if<is_floating_point<T>::value, string>::type
describe(T val) {
    return "Floating-point value: " + to_string(val);
}

// =====================================================
// Example 3: Restricting templates to strings using SFINAE
// =====================================================
template <typename T>
typename enable_if<is_same<T, string>::value, string>::type
describe(const T& val) {
    return "String value: " + val;
}

// =====================================================
// Example 4: Using enable_if in return type (C++14 style with constexpr)
// Function only available if type is arithmetic (integral or floating-point)
// =====================================================
template <typename T>
auto square(T val) -> typename enable_if<is_arithmetic<T>::value, T>::type {
    return val * val;
}

// =====================================================
// Example 5: Compile-time conditional branching with SFINAE
// A generic function that chooses behavior based on type
// =====================================================
template <typename T>
void typeCategory(const T&) {
    if constexpr (is_integral<T>::value) {
        cout << "Type category: Integral" << endl;
    }
    else if constexpr (is_floating_point<T>::value) {
        cout << "Type category: Floating-point" << endl;
    }
    else {
        cout << "Type category: Other" << endl;
    }
}

// =====================================================
// MAIN PROGRAM
// =====================================================
int main() {
    cout << boolalpha;  // print true/false instead of 1/0

    // Example 1 & 2: Function overloads selected by SFINAE
    cout << describe(42) << endl;        // integral version
    cout << describe(3.14159) << endl;   // floating-point version

    // Example 3: Works only for strings
    string text = "Hello SFINAE!";
    cout << describe(text) << endl;

    // Example 4: Only arithmetic types are allowed
    cout << "Square of 7: " << square(7) << endl;
    cout << "Square of 2.5: " << square(2.5) << endl;

    // Uncommenting below will cause compile error, as char* is not arithmetic
    // cout << "Square of char*: " << square("abc") << endl;

    // Example 5: Type category detection
    typeCategory(100);        // Integral
    typeCategory(3.14f);      // Floating-point
    typeCategory(text);       // Other

    return 0;
}
