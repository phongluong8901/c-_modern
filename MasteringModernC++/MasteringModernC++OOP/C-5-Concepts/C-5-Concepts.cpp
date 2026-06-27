#include <iostream>
#include <concepts>
#include <vector>
#include <list>
#include <string>
#include <type_traits>

using namespace std;

// ===============================
// 1. Basic Concept
// ===============================
template <typename T>
concept Arithmetic = std::is_arithmetic_v<T>; // Works for both integers & floating-points

// ===============================
// 2. Using requires clause
// ===============================
template <typename T>
    requires Arithmetic<T>
T add(T a, T b) {
    return a + b;
}

// ===============================
// 3. Combining multiple concepts
// ===============================
template <typename T>
concept Integral = std::is_integral_v<T>;

template <typename T>
concept Floating = std::is_floating_point_v<T>;

template <typename T>
    requires Integral<T> && (sizeof(T) >= 4)   // Only allow integral types of 4 bytes or more
T multiplyByTwo(T value) {
    return value * 2;
}

// ===============================
// 4. Function overloading with concepts
// ===============================
void describe(Integral auto x) {
    cout << x << " is an integral type" << endl;
}

void describe(Floating auto x) {
    cout << x << " is a floating-point type" << endl;
}

// ===============================
// 5. Custom Concept (ContainerLike)
// ===============================
template <typename T>
concept ContainerLike = requires(T c) {
    { c.size() } -> convertible_to<size_t>;
    { c.begin() };
    { c.end() };
};

template <ContainerLike C>
void printElements(const C& container) {
    cout << "Container has " << container.size() << " elements: ";
    for (auto& element : container) {
        cout << element << " ";
    }
    cout << endl;
}

// ===============================
// MAIN
// ===============================
int main() {
    cout << "=== Basic Concept ===" << endl;
    cout << "add(5, 10) = " << add(5, 10) << endl;         // OK (int)
    cout << "add(2.5, 3.1) = " << add(2.5, 3.1) << endl;   // OK (double)

    cout << "\n=== Combining Multiple Concepts ===" << endl;
    cout << "multiplyByTwo(50) = " << multiplyByTwo(50) << endl; // OK (int >= 4 bytes)
    // cout << multiplyByTwo((short)5);  // ERROR: short is < 4 bytes

    cout << "\n=== Function Overloading with Concepts ===" << endl;
    describe(42);       // Integral overload
    describe(3.14);     // Floating overload

    cout << "\n=== Custom Concept: ContainerLike ===" << endl;
    vector<int> numbers = { 1, 2, 3, 4 };
    list<string> words = { "C++", "Concepts", "Demo" };
    printElements(numbers);
    printElements(words);

    // int x = 10;
    // printElements(x);   // ERROR: int is not a container

    return 0;
}

