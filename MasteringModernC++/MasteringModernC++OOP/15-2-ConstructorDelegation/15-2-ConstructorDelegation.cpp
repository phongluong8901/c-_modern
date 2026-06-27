#include "Car.h"
#include <iostream>
using namespace std;

int main() {
    // Create Car object
    Car myCar("Toyota", 2022, "Corolla");

    cout << "\nCar Details:\n";
    myCar.showCar();

    return 0;
}
