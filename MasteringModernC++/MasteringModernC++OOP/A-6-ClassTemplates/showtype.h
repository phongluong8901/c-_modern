#pragma once

#include <iostream>
using namespace std;

// ======================================================
// 3. Full Specialization
// ======================================================
template <typename T>
class ShowType {
public:
    void display(T val) {
        cout << "Generic display: " << val << endl;
    }
};

// Specialization for string
template <>
class ShowType<string> {
public:
    void display(string val) {
        cout << "Specialized for string: " << val << endl;
    }
};




