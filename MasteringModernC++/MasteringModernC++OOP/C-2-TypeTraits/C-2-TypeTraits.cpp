#include <iostream>
#include <type_traits>
#include <string>
using namespace std;

// ---------------------------
// Custom implementation of is_integral (simplified)
// ---------------------------
template <typename T>
struct my_is_integral : std::false_type {};

template <> struct my_is_integral<int> : std::true_type {};
template <> struct my_is_integral<char> : std::true_type {};
template <> struct my_is_integral<bool> : std::true_type {};
template <> struct my_is_integral<long> : std::true_type {};

// ---------------------------
// Example base and derived classes
// ---------------------------
class Animal {};
class Dog : public Animal {};
class Car {};

// ---------------------------
// Function enabled only for integral types (SFINAE)
// ---------------------------
template <typename T>
typename enable_if<is_integral<T>::value, void>::type
process(T value) {
    cout << "Integral type detected with value: " << value << endl;
}

// Function enabled only for floating-point types
template <typename T>
typename enable_if<is_floating_point<T>::value, void>::type
process(T value) {
    cout << "Floating-point type detected with value: " << value << endl;
}

int main() {
    cout << boolalpha;

    // ---------------------------
    // Type Properties
    // ---------------------------
    cout << "Type Properties:" << endl;
    cout << "int is integral: " << is_integral<int>::value << endl;
    cout << "double is floating point: " << is_floating_point<double>::value << endl;
    cout << "const int is const: " << is_const<const int>::value << endl;
    cout << "string* is pointer: " << is_pointer<string*>::value << endl;
    cout << "int& is reference: " << is_reference<int&>::value << endl;

    // Custom implementation check
    cout << "Custom my_is_integral<long>: " << my_is_integral<long>::value << endl;
    cout << endl;

    // ---------------------------
    // Type Relationships
    // ---------------------------
    cout << "Type Relationships:" << endl;
    cout << "is_same<int, int>: " << is_same<int, int>::value << endl;
    cout << "is_same<int, float>: " << is_same<int, float>::value << endl;
    cout << "is_base_of<Animal, Dog>: " << is_base_of<Animal, Dog>::value << endl;
    cout << "is_convertible<int, double>: " << is_convertible<int, double>::value << endl;
    cout << "is_convertible<Car, Animal>: " << is_convertible<Car, Animal>::value << endl;
    cout << endl;

    // ---------------------------
    // Type Modifications
    // ---------------------------
    cout << "Type Modifications:" << endl;
    using ConstInt = const int;
    using NonConstInt = remove_const<ConstInt>::type;
    cout << "remove_const<const int> gives int? " << is_same<NonConstInt, int>::value << endl;

    using IntPtr = add_pointer<int>::type;
    cout << "add_pointer<int> gives int*? " << is_same<IntPtr, int*>::value << endl;
    cout << endl;

    // ---------------------------
    // Compile-Time Conditions
    // ---------------------------
    cout << "Compile-Time Conditions:" << endl;
    process(42);       // Integral overload
    process(3.14);     // Floating-point overload

    // Using std::conditional
    using ChosenType = conditional<(sizeof(int) > 2), long, short>::type;
    cout << "std::conditional picked: "
        << (is_same<ChosenType, long>::value ? "long" : "short") << endl;

    return 0;
}

