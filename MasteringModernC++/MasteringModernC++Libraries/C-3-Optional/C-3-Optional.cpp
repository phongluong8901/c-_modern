#include <iostream>
#include <optional>
#include <string>
#include <vector>
using namespace std;

// Function that tries to find an element in a vector
optional<int> findIndex(const vector<int>& data, int target) {
    for (size_t i = 0; i < data.size(); i++) {
        if (data[i] == target) {
            return static_cast<int>(i);   // Found -> return index
        }
    }
    return nullopt;  // Not found
}

int main() {
    // 1. Creating std::optional with initialization
    optional<int> age = 25;
    if (age.has_value()) {
        cout << "Age is set to: " << age.value() << endl;
    }

    // 2. Using std::nullopt for empty initialization
    optional<string> nickname = nullopt;
    if (!nickname) {
        cout << "No nickname available.\n";
    }

    // Assigning a value later
    nickname = "CoderX";
    if (nickname) {
        cout << "Nickname is: " << *nickname << endl;
    }

    // 3. Using std::make_optional()
    auto pi = make_optional(3.14159);  // Creates optional<double>
    if (pi) {
        cout << "Value of pi: " << *pi << endl;
    }

    // 4. Returning std::optional from functions
    vector<int> numbers = { 10, 20, 30, 40 };

    auto index = findIndex(numbers, 30);
    cout << "Index of 30: " << index.value_or(-1) << endl; // prints actual index

    auto missing = findIndex(numbers, 99);
    cout << "Index of 99: " << missing.value_or(-1) << endl; // prints default

    // 5. Comparing std::optional values
    optional<int> a = 5;
    optional<int> b = 15;
    optional<int> c = nullopt;

    cout << boolalpha;  // print true/false instead of 1/0
    cout << "(a < b): " << (a < b) << endl;               // true
    cout << "(a == c): " << (a == c) << endl;             // false
    cout << "(c == nullopt): " << (c == nullopt) << endl; // true

    return 0;
}

