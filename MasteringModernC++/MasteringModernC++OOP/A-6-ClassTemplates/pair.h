#pragma once
#include <iostream>
#include <string>
using namespace std;


// ======================================================
// 4. Partial Specialization
// ======================================================
template <typename T1, typename T2>
class Pair {
private:
    T1 first;
    T2 second;
public:
    Pair(T1 a, T2 b) : first(a), second(b) {
        ;
    }

    void display() {
        cout << "Generic Pair: (" << first << ", " << second << ")" << endl;
    }
};

// Partial specialization where the second type is string
template <typename T>
class Pair<T, string> {
private:
    T first;
    string second;
public:
    Pair(T a, string b) : first(a), second(b) {
        ;
    }

    void display() {
        cout << "Partial specialization <T, string>: ("
            << first << ", \"" << second << "\")" << endl;
    }
};
