#include <iostream>
#include <type_traits>  // for std::conditional, std::enable_if, std::is_integral, etc.

using namespace std;

// =======================================
// 1. Compile-Time Fibonacci Calculation (TMP Example)
// =======================================

template <int N>
struct Fibonacci {
    static constexpr int value = Fibonacci<N - 1>::value + Fibonacci<N - 2>::value;
};

// Base cases
template <>
struct Fibonacci<0> {
    static constexpr int value = 0;
};

template <>
struct Fibonacci<1> {
    static constexpr int value = 1;
};

// =======================================
// 2. Why Struct? (Holding Compile-Time Values)
// =======================================

template <int N>
struct Square {
    static constexpr int value = N * N;  // Compile-time computed value
};

// =======================================
// 3. Conditional Type Selection using std::conditional
// =======================================

template <bool IsInteger>
struct ChooseType {
    using type = typename conditional<IsInteger, int, float>::type;
};

// =======================================
// 4. Using enable_if to restrict function templates
// =======================================

// Function enabled only if T is an integral type
template <typename T>
typename enable_if<is_integral<T>::value, void>::type
showTypeInfo(T value) {
    cout << "Integral value: " << value << endl;
}

// Function enabled only if T is a floating-point type
template <typename T>
typename enable_if<is_floating_point<T>::value, void>::type
showTypeInfo(T value) {
    cout << "Floating-point value: " << value << endl;
}

// =======================================
// Main Program
// =======================================

int main() {
    // 1. Fibonacci Computation at Compile-Time
    cout << "Fibonacci(5): " << Fibonacci<5>::value << endl;   // 5
    cout << "Fibonacci(10): " << Fibonacci<10>::value << endl; // 55

    // 2. Square Computation (Why Struct is Useful)
    cout << "Square of 7: " << Square<7>::value << endl;
    cout << "Square of 12: " << Square<12>::value << endl;

    // 3. Conditional Type Selection
    ChooseType<true>::type a = 100;   // int
    ChooseType<false>::type b = 3.14; // float
    cout << "a is int: " << a << endl;
    cout << "b is float: " << b << endl;

    // 4. Using enable_if to Constrain Functions
    showTypeInfo(42);      // Calls integral version
    showTypeInfo(3.14159); // Calls floating-point version
    // showTypeInfo("Hello"); // Compilation error (not enabled for strings)

    return 0;
}
