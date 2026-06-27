#include <iostream>
#include <string>
#include <utility>  // For std::move

#include "Resource.h"

// Function that returns a prvalue
std::string generateGreeting() {
    return "Welcome to Modern C++";  // prvalue
}

// Function that accepts lvalue reference
void processLValue(std::string& ref) {
    std::cout << "LValue processed: " << ref << "\n";
}

// Function that accepts rvalue reference
void processRValue(std::string&& ref) {
    std::cout << "RValue processed (moved from): " << ref << "\n";
}


int main() {
    std::cout << "\n===== lvalue Example =====\n";
    std::string text = "Hello"; // 'text' is an lvalue
    processLValue(text);        // Binds to lvalue ref

    std::cout << "\n===== rvalue / prvalue Example =====\n";
    processRValue("Temporary"); // "Temporary" is a prvalue, binds to rvalue ref

    std::string greeting = generateGreeting(); // generateGreeting() returns a prvalue
    std::cout << "Greeting: " << greeting << "\n";

    std::cout << "\n===== xvalue Example with std::move =====\n";
    Resource r1("FileHandle");             // lvalue
    Resource r2 = std::move(r1);           // std::move(r1) is an xvalue

    std::cout << "\n===== Binding Rules =====\n";
    int a = 100;            // lvalue
    const int& cref = 200; // prvalue can bind to const lvalue ref
    int& lref = a;          // lvalue reference
    int&& rref = 300;       // rvalue reference (300 is a prvalue)

    std::cout << "a = " << a << ", cref = " << cref
        << ", lref = " << lref << ", rref = " << rref << "\n";

    std::cout << "\n===== glvalue Explanation =====\n";
    // glvalue = lvalue + xvalue
    std::string& glvalue1 = text;           // text is lvalue
    std::string&& glvalue2 = std::move(text); // std::move(text) is xvalue

    std::cout << "glvalue1 = " << glvalue1 << "\n";
    std::cout << "glvalue2 = " << glvalue2 << "\n";

    return 0;
}
