#include <iostream>
#include <array>
#include <algorithm>  // for sort, reverse
#include <stdexcept>  // for out_of_range
using namespace std;

int main() {
    // --- Declaration & Initialization ---
    array<string, 4> fruits = { "Apple", "Banana", "Mango", "Grapes" };
    array<int, 5> numbers = { 5, 10, 15, 20, 25 };

    cout << "Fruits: ";
    for (const auto& f : fruits) 
        cout << f << " ";

    cout << "\nNumbers: ";
    for (int n : numbers) 
        cout << n << " ";
    
    cout << "\n\n";

    // --- Accessing Elements ---
    cout << "First fruit: " << fruits.front() << endl;
    cout << "Last fruit: " << fruits.back() << endl;

    cout << "Second number (operator[]): " << numbers[1] << endl;
    cout << "Third number (.at()): " << numbers.at(2) << endl;

    try {
        cout << "Invalid access: " << numbers.at(10) << endl;
    }
    catch (const out_of_range& e) {
        cout << "Caught exception: " << e.what() << endl;
    }
    cout << "\n";

    // --- Iterating ---
    cout << "Index-based iteration: ";
    for (size_t i = 0; i < numbers.size(); i++)
        cout << numbers[i] << " ";
    cout << "\n";

    cout << "Range-based iteration: ";
    for (auto n : numbers) 
        cout << n << " ";
    cout << "\n";

    cout << "Iterator-based iteration: ";
    for (auto it = numbers.begin(); it != numbers.end(); ++it)
        cout << *it << " ";
    cout << "\n";

    cout << "Reverse iteration: ";
    for (auto rit = numbers.rbegin(); rit != numbers.rend(); ++rit)
        cout << *rit << " ";
    cout << "\n\n";

    // --- Using Algorithms with std::array ---
    sort(numbers.begin(), numbers.end(), greater<int>()); // sort descending
    cout << "Sorted descending: ";
    for (int n : numbers) cout << n << " ";
    cout << "\n";

    reverse(numbers.begin(), numbers.end());
    cout << "Reversed order: ";
    for (int n : numbers) cout << n << " ";
    cout << "\n\n";

    // --- Common Methods ---
    cout << "Array size: " << numbers.size() << endl;
    cout << "Is numbers array empty? " << (numbers.empty() ? "Yes" : "No") << endl;

    // --- Modifiers ---
    numbers.fill(42);
    cout << "After fill with 42: ";
    for (int n : numbers) 
        cout << n << " ";
    cout << "\n";

    array<int, 5> other = { 1, 2, 3, 4, 5 };
    numbers.swap(other);
    cout << "After swap, numbers: ";
    for (int n : numbers) 
        cout << n << " ";
    cout << "\n";

    // --- Comparisons ---
    array<int, 5> arrA = { 1, 2, 3, 4, 5 };
    array<int, 5> arrB = { 1, 2, 3, 4, 5 };
    cout << "Are arrA and arrB equal? " << (arrA == arrB ? "Yes" : "No") << endl;

    return 0;
}

