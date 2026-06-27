#include <iostream>
#include <tuple>
#include <map>
#include <string>

// A function that returns a tuple (instead of a pair)
std::tuple<int, double, std::string> getStudentRecord() {
    return { 101, 89.5, "Diana" };
}

// A simple user-defined struct
struct Point {
    int x;
    int y;
};

int main() {
    // ------------------- Old Way (Before C++17) -------------------
    auto record = getStudentRecord();
    int roll = std::get<0>(record);
    double marks = std::get<1>(record);
    std::string name = std::get<2>(record);

    std::cout << "[Old Way]\n";
    std::cout << "Roll: " << roll << ", Marks: " << marks << ", Name: " << name << "\n\n";


    // ------------------- New Way (Structured Bindings) -------------------
    auto [rollNo, score, studentName] = getStudentRecord();

    std::cout << "[New Way]\n";
    std::cout << "Roll: " << rollNo << ", Marks: " << score << ", Name: " << studentName << "\n\n";


    // ------------------- Reference Syntax -------------------
    Point p{ 10, 20 };
    auto& [xRef, yRef] = p;  // references
    xRef += 5;               // modifies original
    yRef += 10;

    std::cout << "[Reference Binding]\n";
    std::cout << "Modified Point: (" << p.x << ", " << p.y << ")\n\n";


    // ------------------- Structured Bindings with Map -------------------
    std::map<std::string, int> inventory = {
        {"Apples", 50},
        {"Oranges", 30},
        {"Bananas", 40}
    };

    std::cout << "[Structured Bindings with Map]\n";
    for (const auto& [item, quantity] : inventory) {
        std::cout << item << " -> " << quantity << "\n";
    }
    std::cout << "\n";


    // ------------------- Structured Bindings with Struct -------------------
    Point q{ 5, 15 };
    auto [xVal, yVal] = q;  // makes copies here

    std::cout << "[Structured Bindings with Struct]\n";
    std::cout << "Copied Point values: (" << xVal << ", " << yVal << ")\n";

    return 0;
}

