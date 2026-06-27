#include <iostream>
#include <string>
#include "Animal.h"
#include "Dog.h"
#include "Cat.h"

using namespace std;

// Base class with a virtual function to enable polymorphism

int main() {
    cout << "=== dynamic_cast<> Example ===" << endl;

    // Base class pointer actually pointing to a Dog object
    Animal* pet = new Dog();

    // Attempting to safely cast to Dog using dynamic_cast<>
    if (Dog* dogPtr = dynamic_cast<Dog*>(pet)) {
        cout << "Cast to Dog successful" << endl;
        dogPtr->speak();
        dogPtr->fetch();
    }
    else {
        cout << "Cast to Dog failed" << endl;
    }

    // Attempting to safely cast to Cat using dynamic_cast<>
    if (Cat* catPtr = dynamic_cast<Cat*>(pet)) {
        cout << "Cast to Cat successful" << endl;
        catPtr->speak();
        catPtr->climb();
    }
    else {
        cout << "Cast to Cat failed" << endl;
    }

    delete pet;

    cout << "\n=== reinterpret_cast<> Example ===" << endl;

    int number = 100;
    int* numPtr = &number;

    // Reinterpret the integer pointer as a double pointer
    double* dblPtr = reinterpret_cast<double*>(numPtr);

    cout << "Integer value: " << *numPtr << endl;
    cout << "Reinterpreted as double: " << *dblPtr << " (may not be meaningful)" << endl;

    // Reinterpreting an unrelated object
    string text = "Hello";
    string* strPtr = &text;

    // Dangerous reinterpret cast: viewing the string object as an integer pointer
    int* fakeIntPtr = reinterpret_cast<int*>(strPtr);

    cout << "Original string: " << *strPtr << endl;
    cout << "Reinterpreted as integer: " << *fakeIntPtr << " (garbage value, do not rely on this)" << endl;

    return 0;
}


