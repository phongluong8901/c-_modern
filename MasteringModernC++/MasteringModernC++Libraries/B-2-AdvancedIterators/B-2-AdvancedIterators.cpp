#include <iostream>
#include <forward_list>
#include <list>
#include <vector>
#include <string>

int main() {
    std::cout << "=== Demonstrating Iterators in STL ===\n\n";

    // =========================
    // 1. Forward Iterator
    // =========================
    std::forward_list<std::string> words = { "Mastering", "Modern", "C++" };
    std::cout << "Forward Iterator Example (forward_list):\n";

    // Traversing using forward iterator
    for (auto it = words.begin(); it != words.end(); ++it) {
        std::cout << *it << " ";
    }

    std::cout << "\nUpdating elements using forward iterator:\n";
    for (auto it = words.begin(); it != words.end(); ++it) {
        *it += "!";  // Append an exclamation mark
        std::cout << *it << " ";
    }
    std::cout << "\n\n";

    // =========================
    // 2. Bidirectional Iterator
    // =========================
    std::list<char> letters = { 'A', 'B', 'C', 'D' };
    std::cout << "Bidirectional Iterator Example (list):\n";

    std::cout << "Forward traversal: ";
    for (auto it = letters.begin(); it != letters.end(); ++it) {
        std::cout << *it << " ";
    }

    std::cout << "\nBackward traversal: ";
    for (auto it = letters.rbegin(); it != letters.rend(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n\n";

    // =========================
    // 3. Random Access Iterator
    // =========================
    std::vector<int> numbers = { 100, 200, 300, 400, 500 };
    std::cout << "Random Access Iterator Example (vector):\n";

    auto it = numbers.begin();
    std::cout << "Element at begin: " << *it << "\n";

    // Jump ahead by 2 positions
    it += 2;
    std::cout << "After it += 2, element: " << *it << "\n";

    // Using subscript operator
    std::cout << "Element at index 1 from current: " << it[1] << "\n";

    // Distance between two iterators
    auto dist = numbers.end() - numbers.begin();
    std::cout << "Distance between begin() and end(): " << dist << "\n";

    // Comparison
    if (numbers.begin() < numbers.end()) {
        std::cout << "Random access iterators support < comparison.\n";
    }

    return 0;
}
