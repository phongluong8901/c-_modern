#pragma once
#include "Parent.h"
#include <iostream>
using namespace std;

class Child : public Parent
{
    // Can access Parent::secret because of friendship
public:
    void reveal(const Parent& p) {
        cout << "Child accessing parent's secret: " << p.secret << endl;
    }
};

