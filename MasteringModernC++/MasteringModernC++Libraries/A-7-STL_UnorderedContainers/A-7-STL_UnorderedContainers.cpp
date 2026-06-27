#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <string>
using namespace std;

int main() {
    // ===============================
    // Example 1: unordered_map
    // ===============================
    unordered_map<int, string> departments;

    departments[101] = "Human Resources";
    departments[102] = "Finance";
    departments[103] = "IT Support";

    cout << "Unordered Map - Department IDs and Names:\n";
    for (const auto& [id, name] : departments) {
        cout << id << " -> " << name << "\n";
    }
    cout << "\n";

    // ===============================
    // Example 2: unordered_multimap
    // ===============================
    unordered_multimap<string, string> courseInstructors = {
        {"Math", "Dr. Brown"},
        {"Physics", "Dr. Green"},
        {"Math", "Dr. White"},
        {"Chemistry", "Dr. Black"}
    };

    cout << "Unordered Multimap - Courses and Instructors:\n";
    for (const auto& [course, instructor] : courseInstructors) {
        cout << course << " -> " << instructor << "\n";
    }
    cout << "\n";

    // ===============================
    // Example 3: unordered_set
    // ===============================
    unordered_set<string> registeredUsers = {
        "alice", "bob", "charlie", "alice" // duplicate ignored
    };

    cout << "Unordered Set - Registered Users (unique):\n";
    for (const auto& user : registeredUsers) {
        cout << user << " ";
    }
    cout << "\n\n";

    // ===============================
    // Example 4: unordered_multiset
    // ===============================
    unordered_multiset<int> productRatings = { 5, 4, 3, 5, 4, 5 };

    cout << "Unordered Multiset - Product Ratings (duplicates allowed):\n";
    for (int rating : productRatings) {
        cout << rating << " ";
    }
    cout << "\n\n";

    // Demonstrate useful operations
    cout << "Count of rating '5' in productRatings: "
        << productRatings.count(5) << "\n";

    auto it = departments.find(102);
    if (it != departments.end()) {
        cout << "Department 102 is: " << it->second << "\n";
    }

    return 0;
}
