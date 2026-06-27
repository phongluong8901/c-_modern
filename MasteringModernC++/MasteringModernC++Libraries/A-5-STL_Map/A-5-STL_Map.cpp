#include <iostream>
#include <map>
using namespace std;

int main() {
    // ====================================
    // 1. Declaration and Initialization
    // ====================================
    map<int, string> countryCodes;   // Empty map

    // Insert using []
    countryCodes[91] = "India";
    countryCodes[1] = "USA";
    countryCodes[44] = "UK";

    cout << "Country codes (sorted by key):\n";
    for (auto& entry : countryCodes) {
        cout << entry.first << " => " << entry.second << "\n";
    }
    cout << "\n";

    // ====================================
    // 2. Insertion (insert, emplace)
    // ====================================
    countryCodes.insert({ 81, "Japan" });
    countryCodes.emplace(61, "Australia");

    cout << "After insert and emplace:\n";
    for (auto& entry : countryCodes) {
        cout << entry.first << " => " << entry.second << "\n";
    }
    cout << "\n";

    // ====================================
    // 3. Accessing Elements
    // ====================================
    cout << "Access with [] : key 91 -> " << countryCodes[91] << "\n";
    cout << "Access with at(): key 1 -> " << countryCodes.at(1) << "\n";

    cout << "Iterating with iterators:\n";
    for (auto it = countryCodes.begin(); it != countryCodes.end(); ++it) {
        cout << it->first << " => " << it->second << "\n";
    }
    cout << "\n";

    // ====================================
    // 4. Erasing Elements
    // ====================================
    countryCodes.erase(44);  // erase by key (UK)

    auto it = countryCodes.find(61); // erase by iterator
    if (it != countryCodes.end()) {
        countryCodes.erase(it);
    }

    // Erase all (range)
    map<int, string> temp = { {7, "Russia"}, {86, "China"}, {33, "France"} };
    temp.erase(temp.begin(), temp.end());

    cout << "Temp map size = " << temp.size() << "\n\n";

    // ====================================
    // 5. Finding and Counting
    // ====================================
    auto search = countryCodes.find(81);
    if (search != countryCodes.end()) {
        cout << "Found key 81 -> " << search->second << "\n";
    }

    cout << "Count of key 91: " << countryCodes.count(91) << "\n";
    cout << "Count of key 123: " << countryCodes.count(123) << "\n\n";

    // ====================================
    // 6. Multimap Example
    // ====================================
    multimap<string, int> scores = {
        {"Alice", 85}, {"Bob", 90}, {"Alice", 92}, {"Charlie", 78}
    };

    cout << "All scores (multimap allows duplicates):\n";
    for (auto& s : scores) {
        cout << s.first << " -> " << s.second << "\n";
    }

    // Find first occurrence
    auto firstAlice = scores.find("Alice");
    cout << "\nFirst occurrence of Alice: " << firstAlice->second << "\n";

    // Get all values for a key
    auto range = scores.equal_range("Alice");
    cout << "All scores for Alice:\n";
    for (auto it = range.first; it != range.second; ++it) {
        cout << it->first << " -> " << it->second << "\n";
    }

    // Erase by key (removes all Bob's entries)
    scores.erase("Bob");

    cout << "\nScores after erasing Bob:\n";
    for (auto& s : scores) {
        cout << s.first << " -> " << s.second << "\n";
    }

    return 0;
}
