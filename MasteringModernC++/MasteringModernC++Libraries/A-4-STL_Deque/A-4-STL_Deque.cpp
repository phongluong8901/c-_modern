#include <iostream>
#include <deque>
#include <algorithm>  // for sort, reverse
using namespace std;

int main() {
    // ===============================
    // 1. Declaration and Initialization
    // ===============================
    deque<string> names;                         // Empty deque of strings
    deque<int> scores = { 90, 75, 88, 60 };        // Initialized with values
    deque<char> letters(4, 'X');                 // 4 characters, each 'X'

    cout << "Initial scores: ";
    for (int s : scores) cout << s << " ";
    cout << "\nInitial letters: ";
    for (char c : letters) cout << c << " ";
    cout << "\n\n";

    // ===============================
    // 2. Insertion at both ends
    // ===============================
    names.push_back("Alice");    // Add at the back
    names.push_front("Bob");     // Add at the front
    names.push_back("Charlie");

    cout << "Names deque after insertions: ";
    for (auto& n : names) cout << n << " ";   // Bob Alice Charlie
    cout << "\nFirst name: " << names.front();
    cout << "\nLast name: " << names.back();
    cout << "\n\n";

    // ===============================
    // 3. Access elements
    // ===============================
    cout << "Second score in deque: " << scores[1] << "\n\n";

    // ===============================
    // 4. Deleting elements
    // ===============================
    scores.pop_front();   // Remove first element
    scores.pop_back();    // Remove last element

    cout << "Scores after popping front and back: ";
    for (int s : scores) cout << s << " ";   // Remaining elements
    cout << "\n";

    // Erase specific element using iterator
    auto it = scores.begin();
    if (!scores.empty()) {
        scores.erase(it);  // remove first element
    }
    cout << "Scores after erase: ";
    for (int s : scores) cout << s << " ";
    cout << "\n\n";

    // ===============================
    // 5. Iteration
    // ===============================
    deque<int> numbers = { 1, 2, 3, 4, 5 };
    cout << "Range-based loop over numbers: ";
    for (int n : numbers) 
        cout << n << " ";

    cout << "\nIterator loop (reverse order): ";
    for (auto rit = numbers.rbegin(); rit != numbers.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << "\n\n";

    // ===============================
    // 6. Sorting
    // ===============================
    deque<int> data = { 42, 15, 8, 23, 4 };
    sort(data.begin(), data.end());

    cout << "Sorted data: ";
    for (int d : data) cout << d << " ";   // 4 8 15 23 42
    cout << "\n";

    // Reverse order
    reverse(data.begin(), data.end());
    cout << "Reversed data: ";
    for (int d : data) cout << d << " ";   // 42 23 15 8 4
    cout << "\n\n";

    // ===============================
    // 7. Swapping
    // ===============================
    deque<int> set1 = { 1, 2, 3 };
    deque<int> set2 = { 100, 200, 300 };

    cout << "Before swap - set1: ";
    for (int v : set1) cout << v << " ";
    cout << "\nBefore swap - set2: ";
    for (int v : set2) cout << v << " ";
    cout << "\n";

    set1.swap(set2);

    cout << "After swap - set1: ";
    for (int v : set1) cout << v << " ";
    cout << "\nAfter swap - set2: ";
    for (int v : set2) cout << v << " ";
    cout << "\n";

    return 0;
}
