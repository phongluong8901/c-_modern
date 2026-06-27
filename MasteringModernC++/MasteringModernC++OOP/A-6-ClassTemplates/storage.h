#pragma once
#include <iostream>
using namespace std;

// ======================================================
// 1. Basic Class Template
// ======================================================
template <typename T>
class Storage {
private:
    T item;
public:
    Storage(T val) : item(val) {
        ;
    }

    void show() {
        cout << "Stored value: " << item << endl;
    }
};

