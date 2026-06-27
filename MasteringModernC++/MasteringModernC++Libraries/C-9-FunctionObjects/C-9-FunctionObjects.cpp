#include <iostream>
#include <functional>
#include <tuple>
#include <string>
using namespace std;

// A regular free function
double divide(double a, double b) {
    return b != 0 ? a / b : 0.0;
}

// A functor
struct Power {
    double operator()(double base, int exp) const {
        double result = 1;
        for (int i = 0; i < exp; i++) result *= base;
        return result;
    }
};

// A class with member functions
class Greeter {
public:
    string prefix;
    Greeter(string p) : prefix(p) {}

    void say(const string& name) const {
        cout << prefix << ", " << name << "!" << endl;
    }
};

int main() {

    cout << "--- free function calls  ---" << endl;
    cout << "10.0 / 2.0 = " << divide(10.0, 2.0) << endl;

    Power powObj;

    cout << "3.0 ^ 4 = " << powObj(3.0, 4) << endl;

    // --- std::function ---
    cout << "--- std::function ---" << endl;
    std::function<double(double, double)> func1 = divide;
    cout << "10 / 2 = " << func1(10, 2) << endl;

    std::function<double(double, int)> func2 = powObj;
    cout << "3^4 = " << func2(3, 4) << endl;

    // --- std::bind ---
    cout << "\n--- std::bind ---" << endl;
    // Pre-bind denominator as 5
    auto divBy5 = std::bind(divide, std::placeholders::_1, 5.0);
    cout << "20 / 5 = " << divBy5(20) << endl;

    // Pre-bind both arguments for power calculation
    auto cubeOf2 = std::bind(powObj, 2.0, 3);
    cout << "2^3 = " << cubeOf2() << endl;

    // --- std::invoke ---
    cout << "\n--- std::invoke ---" << endl;
    // Free function
    cout << "15 / 3 = " << std::invoke(divide, 15.0, 3.0) << endl;

    // Member function
    Greeter g("Welcome");
    std::invoke(&Greeter::say, &g, "Alice");

    // --- std::apply ---
    cout << "\n--- std::apply ---" << endl;
    tuple<double, double> args1(50.0, 10.0);
    cout << "50 / 10 = " << std::apply(divide, args1) << endl;

    tuple<double, int> args2(5.0, 2);
    cout << "5^2 = " << std::apply(powObj, args2) << endl;

    return 0;
}



