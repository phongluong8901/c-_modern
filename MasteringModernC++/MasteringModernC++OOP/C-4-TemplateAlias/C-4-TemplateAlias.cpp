#include <iostream>
#include <vector>
#include <string>
#include <utility>  // for std::pair
using namespace std;

// ----------------------------
// Simple alias for a type
// ----------------------------
using String = std::string;   // alias for std::string

// ----------------------------
// Template alias for vector
// ----------------------------
// Instead of writing std::vector<T>, we can use List<T>
template <typename T>
using List = std::vector<T>;

// ----------------------------
// Template alias for pair
// ----------------------------
// Creates a pair of string and T
template <typename T>
using NamedValue = std::pair<std::string, T>;

int main() {
    // Using the simple alias
    String course = "C++ Programming with Template Aliases";
    cout << "Course Title: " << course << "\n\n";

    // Using the List<T> alias
    List<int> numbers = { 10, 20, 30, 40 };
    cout << "Numbers List: ";
    for (int n : numbers) {
        cout << n << " ";
    }
    cout << "\n\n";

    // Using NamedValue<T> alias
    NamedValue<double> pi{ "pi", 3.14159 };
    NamedValue<int> answer{ "answer", 42 };

    cout << "Named Values:\n";
    cout << pi.first << " = " << pi.second << "\n";
    cout << answer.first << " = " << answer.second << "\n\n";

    // Combining aliases: a list of NamedValue<int>
    List<NamedValue<int>> studentScores = {
        {"Alice", 95},
        {"Bob", 87},
        {"Charlie", 92}
    };

    cout << "Student Scores:\n";
    for (const auto& [name, score] : studentScores) {
        cout << name << " scored " << score << "\n";
    }

    return 0;
}

