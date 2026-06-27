#include "Rectangle.h"
#include <iostream>
using namespace std;


int main() {
    // Using overloaded new
    Rectangle* rect = new Rectangle(5.0, 3.0);

    rect->display();

    // Explicit conversion to double
    double area = static_cast<double>(*rect);
    cout << "Area of Rectangle: " << area << endl;

    // Using overloaded delete
    delete rect;

    return 0;
}

