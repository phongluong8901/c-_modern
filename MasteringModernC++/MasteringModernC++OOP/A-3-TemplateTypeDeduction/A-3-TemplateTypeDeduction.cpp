#include <iostream>
#include <string>

// ====================================================
// 1. Exact Match (Simple Deduction)
// ====================================================
template <typename T>
void exactMatch(T value) {
    std::cout << "[Exact Match] T = " << typeid(T).name() << ", value = " 
              << value << std::endl;
}

// ====================================================
// 2. References and cv-qualifiers
// ====================================================
template <typename T>
void refQualifier(T& value) {
    std::cout << "[Ref Qualifier] T = " << typeid(T).name() << ", value = " 
              << value << std::endl;
}

// ====================================================
// 3. Const Reference
// ====================================================
template <typename T>
void constRef(const T& value) {
    std::cout << "[Const Ref] T = " << typeid(T).name() << ", value = " 
              << value << std::endl;
}

// ====================================================
// 4. Pointers
// ====================================================
template <typename T>
void pointerParam(T* ptr) {
    std::cout << "[Pointer] T = " << typeid(T).name()
        << ", *ptr = " << *ptr << std::endl;
}

// ====================================================
// 5. Arrays and Functions Decay
// ====================================================
template <typename T>
void decay(T value) {
    std::cout << "[Decay] T = " << typeid(T).name() << std::endl;
}

template <typename T>
void preserve(T& value) {
    std::cout << "[Preserve] T = " << typeid(T).name() << std::endl;
}

// ====================================================
// 6. Universal (Forwarding) References
// ====================================================
template <typename T>
void forwarding(T&& value) {
    std::cout << "[Forwarding] T = " << typeid(T).name() << ", value = " 
              << value << std::endl;
}

// ====================================================
// 7. Explicit Template Arguments
// ====================================================
template <typename T>
void explicitArg(T value) {
    std::cout << "[Explicit] T = " << typeid(T).name() << ", value = " 
              << value << std::endl;
}

// ====================================================
// 8. Non-type Template Parameters
// ====================================================
template <int N>
void arrayWithSize() {
    int arr[N];
    std::cout << "[Non-type Param] Array of size " << N << " created." << std::endl;
}

// ====================================================
// Main
// ====================================================
int main() {
    std::cout << "========== Template Type Deduction Examples ==========\n";

    // 1. Exact Match
    exactMatch(42);
    exactMatch(3.14159);

    // 2. References and cv-qualifiers
    int x = 100;
    const int y = 200;
    refQualifier(x);
    refQualifier(y);

    // 3. Const Reference
    constRef(x);
    constRef(y);

    // 4. Pointers
    int a = 10;
    const int b = 20;
    pointerParam(&a);
    pointerParam(&b);

    // 5. Arrays and Functions Decay
    int numbers[4] = { 1, 2, 3, 4 };
    decay(numbers);      // array decays to pointer
    preserve(numbers);   // preserves array type

    // 6. Forwarding References
    forwarding(x);       // lvalue → T = int&
    forwarding(500);     // rvalue → T = int
    forwarding(y);       // const lvalue → T = const int&

    // 7. Explicit Template Arguments
    explicitArg<double>(7); // Force T = double

    // 8. Non-type Template Parameters
    arrayWithSize<5>();
    arrayWithSize<10>();

    return 0;
}
