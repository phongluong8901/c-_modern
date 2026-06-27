#include <iostream>
#include <string>
#include <type_traits>
using namespace std;

// ============================================
// 1. Generic function template
// ============================================
template <typename T>
T process(T value) {
    cout << "Generic template: processing value -> ";
    return value;
}

// ============================================
// 2. Full specialization for std::string
// ============================================
template <>
string process<string>(string value) {
    cout << "Specialized for std::string: string length = ";
    cout << value.size() << " | Value -> ";
    return value;
}

// ============================================
// 3. Full specialization for double
// ============================================
template <>
double process<double>(double value) {
    cout << "Specialized for double: squared value = ";
    return value * value;
}

// ============================================
// 4. Using enable_if for conditional specialization
// ============================================

// Case for integral types
template <typename T>
typename enable_if<is_integral<T>::value, void>::type
analyze(T value) {
    cout << "Integral type detected. Value = " << value << endl;
}

// Case for floating-point types
template <typename T>
typename enable_if<is_floating_point<T>::value, void>::type
analyze(T value) {
    cout << "Floating-point type detected. Value = " << value << endl;
}

// Case for other types (fallback)
template <typename T>
typename enable_if<!is_integral<T>::value && !is_floating_point<T>::value, void>::type
analyze(T value) {
    cout << "Other type detected (neither integral nor floating-point)." << endl;
}

// ============================================
// Main function to test everything
// ============================================
int main() {
    // --- 1. Generic template ---
    cout << process(42) << endl;     // int → generic template
    cout << process('A') << endl;    // char → generic template

    // --- 2. Specialized for std::string ---
    cout << process(string("Hello C++")) << endl;

    // --- 3. Specialized for double ---
    cout << process(3.5) << endl;

    cout << "---------------------------------\n";

    // --- 4. Using enable_if specialization ---
    analyze(100);        // integral
    analyze(12.34f);     // floating-point
    analyze(string("Hi"));// other type (std::string)

    return 0;
}
