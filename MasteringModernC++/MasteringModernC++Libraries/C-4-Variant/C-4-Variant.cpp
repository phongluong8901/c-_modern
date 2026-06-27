#include <iostream>
#include <variant>
#include <string>
using namespace std;

// Visitor struct for std::visit
struct Printer {
    void operator()(int value) const {
        cout << "Integer value: " << value << endl;
    }
    void operator()(double value) const {
        cout << "Double value: " << value << endl;
    }
    void operator()(const string& value) const {
        cout << "String value: " << value << endl;
    }
};

int main() {
    // 1. Creating a variant with int, double, and string
    variant<int, double, string> item;

    // Assign different types
    item = 2025;
    cout << "Assigned int: " << get<int>(item) << endl;

    item = 9.81;
    cout << "Assigned double: " << get<1>(item) << endl;  // index-based access

    item = string("C++ is powerful!");
    cout << "Assigned string: " << get<2>(item) << endl;  // index-based access

    cout << "-----------------------------" << endl;

    // 2. Using std::get_if for safe access
    item = 42;
    if (auto p = get_if<int>(&item)) {
        cout << "Safely accessed int with get_if: " << *p << endl;
    }

    if (auto p = get_if<double>(&item)) {
        cout << "This won't print because item holds int" << endl;
    }

    cout << "-----------------------------" << endl;

    // 3. Exception handling with std::bad_variant_access
    item = 3.14;
    try {
        cout << "Trying to access string: " << get<string>(item) << endl;
    }
    catch (const bad_variant_access& e) {
        cout << "Caught exception: " << e.what() << endl;
    }

    cout << "-----------------------------" << endl;

    // 4. Using std::visit with a visitor
    item = "Visiting a string!";
    visit(Printer{}, item);

    item = 100;
    visit(Printer{}, item);

    item = 2.718;
    visit(Printer{}, item);

    return 0;
}
