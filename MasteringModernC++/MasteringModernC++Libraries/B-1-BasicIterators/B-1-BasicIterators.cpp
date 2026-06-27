#include <iostream>
#include <vector>
#include <list>
#include <set>
#include <iterator>
#include <algorithm>
#include <string>

int main() {
    std::cout << "=== Iterators in C++ STL ===\n\n";

    // 1. Vector with random access iterators
    std::vector<int> numbers = { 1, 2, 3, 4, 5 };
    std::cout << "Vector elements (using begin/end): ";
    for (auto it = numbers.begin(); it != numbers.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    // 2. List with bidirectional iterators
    std::list<std::string> fruits = { "apple", "banana", "cherry" };

    std::cout << "List elements (using rbegin/rend for reverse): ";
    for (auto it = fruits.rbegin(); it != fruits.rend(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    // 3. Set with constant iterators
    std::set<char> letters = { 'x', 'a', 'm', 'p', 'l', 'e' };
    std::cout << "Set elements (using cbegin/cend, cannot modify): ";
    for (auto it = letters.cbegin(); it != letters.cend(); ++it) {
        std::cout << *it << " ";
        // *it = 'z';  //not allowed, const_iterator prevents modification
    }
    std::cout << "\n";

    // 4. Demonstrating Input Iterator with istream_iterator
    std::cout << "\nEnter 3 words separated by spaces: ";
    std::istream_iterator<std::string> in_start(std::cin);
    std::vector<std::string> inputWords;

    std::copy_n(in_start, 3, std::back_inserter(inputWords));

    std::cout << "You entered (using Input Iterator): ";
    for (const auto& word : inputWords) {
        std::cout << word << " ";
    }
    std::cout << "\n";

    // 5. Demonstrating Output Iterator with ostream_iterator
    std::cout << "Writing vector elements to console (using Output Iterator): ";
    std::ostream_iterator<int> out_it(std::cout, " | ");
    std::copy(numbers.begin(), numbers.end(), out_it);
    std::cout << "\n";

    // 6. Mixing concepts: reverse constant iterator
    std::cout << "Vector in reverse (using crbegin/crend): ";
    for (auto it = numbers.crbegin(); it != numbers.crend(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    return 0;
}
