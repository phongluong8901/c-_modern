#include <iostream>
using namespace std;

// Greet function with one default parameter
void greet(string name = "Guest") {
    cout << "Hello, " << name << "!" << endl;
}

// Function with two default parameters
void displayInfo(string name="Eric", int age = 18, string country = "Unknown") {
    cout << "Name: " << name << ", Age: " << age << ", Country: " << country << endl;
}

// Function with default parameter in the middle (requires all parameters with default values to be at the end)
void orderPizza(string size, string topping = "cheese") {
    cout << "Ordering a " << size << " pizza with " << topping << "." << endl;
}

int main() {
    // greet examples
    greet();             // Uses default "Guest"
    greet("Alice");      // Uses "Alice"

    // displayInfo examples
    displayInfo("John");                     // age = 18, country = "Unknown"
    displayInfo("Emma", 25);                 // country = "Unknown"
    displayInfo("Leo", 30, "Canada");        // No defaults used

    // orderPizza examples
    orderPizza("Large");                     // topping = "cheese"
    orderPizza("Medium", "pepperoni");       // No default used

    return 0;
}

