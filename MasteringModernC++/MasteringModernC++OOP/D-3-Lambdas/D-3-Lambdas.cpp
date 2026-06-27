#include <iostream>
#include <string>
using namespace std;

int main() {
    // ==============================
    // 1. Lambda with no parameters
    // ==============================
    auto sayHi = []() {
        cout << "Hi there! I'm a lambda with no parameters." << endl;
        };
    sayHi(); // Calling the lambda


    // ==============================
    // 2. Lambda with parameters
    // ==============================
    auto concatenate = [](const string& first, const string& second) {
        return first + " " + second;
        };

    cout << "Concatenated string: "
        << concatenate("Modern", "C++") << endl;


    // ==============================
    // 3. Lambda with explicit return type
    // ==============================
    auto divide = [](int a, int b) -> double {
        if (b == 0) {
            return 0.0; // avoid division by zero
        }
        return static_cast<double>(a) / b;
        };

    cout << "Division result (10 / 3): " << divide(10, 3) << endl;
    cout << "Division result (10 / 0): " << divide(10, 0) << endl;

    return 0;
}

