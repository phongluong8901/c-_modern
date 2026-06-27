#pragma once
#include <iostream>
using namespace std;


// ======================================================
// 2. Member Functions Outside the Class
// ======================================================
template <typename T>
class MathOps {
private:
    T x, y;
public:
    MathOps(T a, T b);
    T add();
    T subtract();
    void display();
};

// Constructor
template <typename T>
MathOps<T>::MathOps(T a, T b) : x(a), y(b) {
    ;
}

// Add function
template <typename T>
T MathOps<T>::add() {
    return x + y;
}

// Subtract function
template <typename T>
T MathOps<T>::subtract() {
    return x - y;
}

// Display function
template <typename T>
void MathOps<T>::display() {
    cout << "Add: " << add() << ", Subtract: " << subtract() << endl;
}

