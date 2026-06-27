#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // 1. Declaration and Initialization
    vector<string> names;                          // empty vector
    vector<int> numbers(4);                        // 4 integers, all 0
    vector<double> scores(3, 9.5);                 // 3 doubles, all initialized to 9.5
    vector<char> vowels{ 'a', 'e', 'i', 'o', 'u' }; // list initialization

    cout << "Initial vectors created.\n\n";

    // 2. Adding and Accessing Elements
    names.push_back("Alice");
    names.push_back("Bob");
    names.push_back("Charlie");

    cout << "Names: ";
    for (size_t i = 0; i < names.size(); ++i) {
        cout << names[i] << " ";   // using index access
    }
    cout << "\n\n";

    // 3. Iterating with different methods
    cout << "Numbers (range-based for): ";
    for (int n : numbers) {
        cout << n << " ";
    }
    cout << "\n";

    cout << "Scores (iterators): ";
    for (auto it = scores.begin(); it != scores.end(); ++it) {
        cout << *it << " ";
    }
    cout << "\n";

    cout << "Vowels (auto + range-based): ";
    for (auto ch : vowels) {
        cout << ch << " ";
    }
    cout << "\n\n";

    // 4. Insert, Erase, and Pop
    names.insert(names.begin() + 1, "Diana");   // insert at position 1
    cout << "After inserting Diana: ";
    for (const auto& name : names) cout << name << " ";
    cout << "\n";

    names.erase(names.begin() + 2);             // erase Bob
    cout << "After erasing element at index 2: ";
    for (const auto& name : names) cout << name << " ";
    cout << "\n";

    names.pop_back();                           // remove last element
    cout << "After pop_back: ";
    for (const auto& name : names) cout << name << " ";
    cout << "\n\n";

    // 5. Capacity, Resize, and Reserve
    vector<int> values;
    values.reserve(10);   // reserve memory for 10 elements
    for (int i = 1; i <= 5; i++) values.push_back(i);

    cout << "Values: ";
    for (int val : values) cout << val << " ";
    cout << "\nSize: " << values.size();
    cout << ", Capacity: " << values.capacity() << "\n";

    values.resize(8, 99); // resize to 8 elements, fill new with 99
    cout << "After resize: ";
    for (int val : values) cout << val << " ";
    cout << "\nSize: " << values.size();
    cout << ", Capacity: " << values.capacity() << "\n\n";

    // 6. Clear and Shrink
    values.clear();
    cout << "After clear -> Size: " << values.size()
        << ", Capacity: " << values.capacity() << "\n";

    values.shrink_to_fit();
    cout << "After shrink_to_fit -> Size: " << values.size()
        << ", Capacity: " << values.capacity() << "\n\n";

    // 7. Front and Back
    cout << "Front vowel: " << vowels.front() << "\n";
    cout << "Back vowel: " << vowels.back() << "\n";

    return 0;
}

