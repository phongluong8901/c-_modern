#pragma once
#include <iostream>
using namespace std;

// A final class: Cannot be inherited
class FinalShape final {
public:
    void info() {
        cout << "This is a final shape. No further inheritance allowed." << endl;
    }
};

// Uncommenting this will cause a compile-time error
// class NewShape : public FinalShape { };


