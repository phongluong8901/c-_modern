#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter your age: ";
    cin >> age;

    try {
        if (age < 0) {
            throw string("Age cannot be negative.");
        }
        cout << "Your age is " << age << endl;
    }
    catch (string err) {
        cout << "Error: " << err << endl;
    }

    return 0;
}

