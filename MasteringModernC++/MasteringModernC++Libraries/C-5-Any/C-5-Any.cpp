#include <iostream>
#include <any>
#include <string>
#include <vector>
using namespace std;

// Function that takes std::any and prints safely
void printAny(const any& a) {
    if (!a.has_value()) {
        cout << "Empty any container" << endl;
        return;
    }

    cout << "Stored type: " << a.type().name() << " | ";

    try {
        if (a.type() == typeid(int)) {
            cout << "Value: " << any_cast<int>(a) << endl;
        }
        else if (a.type() == typeid(double)) {
            cout << "Value: " << any_cast<double>(a) << endl;
        }
        else if (a.type() == typeid(string)) {
            cout << "Value: " << any_cast<string>(a) << endl;
        }
        else {
            cout << "Unknown type" << endl;
        }
    }
    catch (const bad_any_cast& e) {
        cout << "Bad cast: " << e.what() << endl;
    }
}

// Function that returns std::any
any createValue(int choice) {
    switch (choice) {
    case 1: return 10;                  // int
    case 2: return 9.81;                // double
    case 3: return string("Generic C++"); // string
    default: return {};                 // empty
    }
}

int main() {
    cout << "--- Demonstrating std::any ---" << endl;

    // 1. Create and assign different types
    any a = 55; // int
    printAny(a);

    a = 2.718; // double
    printAny(a);

    a = string("Hello from std::any");
    printAny(a);

    // 2. Using reset() to clear value
    cout << "\nResetting value..." << endl;
    a.reset();
    printAny(a);

    // 3. Handling exceptions (wrong type access)
    a = 100; // int
    try {
        cout << "Trying to extract double: " << any_cast<double>(a) << endl;
    }
    catch (const bad_any_cast& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    // 4. Using std::any with a function
    cout << "\nUsing function that returns std::any:" << endl;
    any val1 = createValue(1);
    any val2 = createValue(2);
    any val3 = createValue(3);
    any val4 = createValue(0);

    printAny(val1);
    printAny(val2);
    printAny(val3);
    printAny(val4);

    // 5. Using std::any in a container
    cout << "\nStoring heterogeneous values in a vector<any>:" << endl;
    vector<any> items = { 42, 3.1415, string("C++17"), true };

    for (const auto& item : items) {
        printAny(item);
    }

    return 0;
}
