
#include <iostream>
#include <format>
#include <string>

using namespace std;

int main() {
    // --- 1. Basic Formatting ---
    string city = "Paris";
    int population = 2148000;
    cout << format("The city of {} has a population of {} people.\n\n", city, 
                                                                        population);

    // --- 2. Positional Arguments ---
    string first = "Grace";
    string last = "Hopper";
    cout << format("Famous programmer: {1}, {0}\n\n", first, last);
    // Output: Hopper, Grace

    // --- 3. Alignment and Padding ---
    cout << "Alignment examples:\n";
    cout << format("[{:<12}]\n", "left");      // Left aligned in width 12
    cout << format("[{:>12}]\n", "right");     // Right aligned
    cout << format("[{:^12}]\n", "center");    // Center aligned
    cout << format("[{:*^12}]\n\n", "C++20");  // Center aligned with '*' padding

    // --- 4. Width and Precision ---
    double g = 9.80665;  // acceleration due to gravity
    cout << "Floating-point formatting:\n";
    cout << format("Default: {}\n", g);
    cout << format("Two decimals: {:.2f}\n", g);
    cout << format("Field width 10, 3 decimals: {:10.3f}\n", g);
    cout << format("Scientific notation: {:.3e}\n\n", g);

    // --- 5. Numeric Base Formatting ---
    int value = 2024;
    cout << "Number systems:\n";
    cout << format("Decimal: {}\n", value);
    cout << format("Hexadecimal: {:X}\n", value); // Uppercase hex
    cout << format("Octal: {:o}\n", value);
    cout << format("Binary: {:b}\n", value);

    return 0;
}

