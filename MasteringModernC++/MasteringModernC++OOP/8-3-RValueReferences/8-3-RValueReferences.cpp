#include <iostream>
#include <string>
#include <utility> // for std::move

// ==========================
// Function Overloading Examples
// ==========================
void describeValue(int& ref) {
    std::cout << "[L-value] Value is: " << ref << "\n";
}

void describeValue(int&& ref) {
    std::cout << "[R-value] Value is: " << ref << "\n";
}

// ==========================
// Function Returning an R-Value Reference
// ==========================
std::string&& makeGreeting() {
    static std::string temp = "Hello from temporary!";
    return std::move(temp); // Explicitly move to avoid copy
}

int main() {
    std::cout << "=== Basic R-Value Reference ===\n";
    int num = 42;                 // l-value
    //int& rnum1 = 42;            // Cannot assign to a l-value reference

    int&& rnum = 100 + 23;        // binds to r-value (temporary result)
    std::cout << "Initial rnum: " << rnum << "\n";
    rnum += 10;                   // can modify through r-value reference
    std::cout << "Modified rnum: " << rnum << "\n\n";

    std::cout << "=== Function Overloading with R-Value References ===\n";
    describeValue(num);           // Calls l-value version
    describeValue(55);            // Calls r-value version
    describeValue(std::move(num)); // Forces r-value version

    std::cout << "\n=== Returning R-Value Reference from Function ===\n";
    std::string&& greet = makeGreeting(); // Bind to returned r-value reference
    std::cout << "Greeting: " << greet << "\n";

    // Modify the bound r-value
    greet += " Nice to meet you!";
    std::cout << "Modified Greeting: " << greet << "\n";

    return 0;
}