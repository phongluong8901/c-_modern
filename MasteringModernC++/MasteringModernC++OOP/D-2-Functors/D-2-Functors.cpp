#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// =========================
// 1. Basic Functor
// =========================
class Adder {
public:
    int operator()(int a, int b) const {
        return a + b;   // behaves like a function that adds
    }
};

// =========================
// 2. Functor with Internal State
// =========================
class RunningTotal {
private:
    int total = 0;
public:
    void operator()(int value) {
        total += value;
        cout << "Added " << value << ", running total = " << total << endl;
    }
};

// =========================
// 3. Customizable Functor
// Multiply each number by a fixed factor
// =========================
class Scaler {
private:
    int factor;
public:
    explicit Scaler(int f) : factor(f) {}
    int operator()(int value) const {
        return value * factor;
    }
};


int main() {
    cout << "=== 1. Basic Functor ===" << endl;
    Adder add;
    cout << "10 + 15 = " << add(10, 15) << endl;
    cout << endl;

    cout << "=== 2. Functor with Internal State ===" << endl;
    RunningTotal totalizer;
    totalizer(5);   // running total = 5
    totalizer(12);  // running total = 17
    totalizer(8);   // running total = 25
    cout << endl;

    cout << "=== 3. Customizable Functor ===" << endl;
    Scaler doubleIt(2);   // multiplier of 2
    Scaler tripleIt(3);   // multiplier of 3

    cout << "Double 7 = " << doubleIt(7) << endl;
    cout << "Triple 7 = " << tripleIt(7) << endl;
    cout << endl;


    return 0;
}
