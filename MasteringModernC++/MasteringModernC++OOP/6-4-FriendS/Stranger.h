#pragma once
#include "Parent.h"
#include <iostream>
using namespace std;

class Stranger : public Parent
{
public:
    // This will not compile if uncommented, showing friendship is not transitive or inherited
    /*
    void tryAccess(const Parent& p) {
        cout << p.secret; // Error: not a friend!
    }

    */
    

};

