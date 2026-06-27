#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ==========================
// 1. Basic Functions
// ==========================
void add(int a, int b) {
    cout << "Addition: " << (a + b) << endl;
}

void multiply(int a, int b) {
    cout << "Multiplication: " << (a * b) << endl;
}

void divide(int a, int b) {
    if (b != 0)
        cout << "Division: " << (a / b) << endl;
    else
        cout << "Error: Division by zero!" << endl;
}

// ==========================
// 2. Function taking function pointer (Higher-order function)
// ==========================
void calculate(void (*operation)(int, int), int x, int y) {
    cout << "Performing operation on " << x << " and " << y << "..." << endl;
    operation(x, y);  // Call the function dynamically
}

// ==========================
// 3. Using Arrays of Function Pointers (Dispatch Table)
// ==========================
using Operation = void(*)(int, int);

void menuDemo() {
    vector<Operation> operations = { add, multiply, divide };
    int choice, a, b;

    cout << "\n=== Calculator Menu ===" << endl;
    cout << "1. Add\n2. Multiply\n3. Divide\nChoose: ";
    cin >> choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (choice >= 1 && choice <= 3) {
        operations[choice - 1](a, b);  // Call selected function
    }
    else {
        cout << "Invalid choice!" << endl;
    }
}

// ==========================
// 4. Callback Simulation
// ==========================
void onSuccess(const string& msg) {
    cout << "[SUCCESS] " << msg << endl;
}

void onFailure(const string& msg) {
    cout << "[FAILURE] " << msg << endl;
}

void processInput(const string& input, void (*callback)(const string&)) {
    if (!input.empty()) {
        callback("Processed input: " + input);
    }
    else {
        callback("No input provided.");
    }
}

// ==========================
// Main Demonstration
// ==========================
int main() {
    cout << "=== Function Pointer Basics ===" << endl;
    void (*funcPtr)(int, int) = add;   // Assign address of add()
    funcPtr(10, 5);                    // Call through pointer

    cout << "\n=== Function Pointer as Argument ===" << endl;
    calculate(multiply, 6, 7);         // Pass multiply as argument
    calculate(divide, 20, 4);          // Pass divide as argument

    cout << "\n=== Array of Function Pointers (Dispatch Table) ===" << endl;
    menuDemo();   // User chooses operation dynamically

    cout << "\n=== Callback Simulation ===" << endl;
    processInput("Hello", onSuccess);
    processInput("", onFailure);

    return 0;
}