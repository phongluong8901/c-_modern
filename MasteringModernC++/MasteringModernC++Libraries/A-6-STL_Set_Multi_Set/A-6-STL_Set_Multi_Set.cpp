#include <iostream>
#include <set>
#include <string>
using namespace std;

// Custom comparator for descending order (based on string length, then lexicographically)
struct DescendingByLength {
    bool operator()(const string& a, const string& b) const {
        if (a.size() == b.size())
            return a > b;  // If same length, compare lexicographically
        return a.size() > b.size();  // Longer strings come first
    }
};

int main() {
    // ===== Example 1: std::set with integers =====
    set<int> numbers;
    numbers.insert(42);
    numbers.insert(15);
    numbers.insert(73);
    numbers.insert(15);   // Duplicate ignored
    numbers.insert(8);

    cout << "Set of integers (unique, sorted ascending): ";
    for (int n : numbers) {
        cout << n << " ";
    }
    cout << "\n\n";

    // ===== Example 2: std::set with custom comparator =====
    set<string, DescendingByLength> words = { "apple", "banana", "kiwi", "pear", "mango", "apple" };

    cout << "Set of strings (sorted by length, then descending lexicographically):\n";
    for (const auto& word : words) {
        cout << word << " ";
    }
    cout << "\n\n";

    // ===== Example 3: std::multiset with duplicates =====
    multiset<int> scores;
    scores.insert(90);
    scores.insert(75);
    scores.insert(90);  // Duplicate allowed
    scores.insert(100);
    scores.insert(75);

    cout << "Multiset of scores (duplicates allowed, sorted ascending): ";
    for (int s : scores) {
        cout << s << " ";
    }
    cout << "\n\n";

    // ===== Example 4: Using count and find in multiset =====
    int target = 90;
    cout << "The number " << target << " appears " << scores.count(target) << " times in the multiset.\n";

    auto it = scores.find(75);
    if (it != scores.end()) {
        cout << "Found a score of 75 in the multiset.\n";
    }

    return 0;
}
