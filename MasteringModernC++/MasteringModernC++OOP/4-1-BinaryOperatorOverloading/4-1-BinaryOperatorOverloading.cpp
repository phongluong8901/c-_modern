#include "Vector2D.h"
#include <iostream>
using namespace std;

int main() {
    Vector2D v1(4.0, 3.0);
    Vector2D v2(2.0, 5.0);

    cout << "Vector 1: ";
    v1.display();

    cout << "Vector 2: ";
    v2.display();

    float dotProduct = v1 * v2;  // Using overloaded * operator

    cout << "Dot Product: " << dotProduct << endl;

    return 0;
}


