#include <iostream>
#include <string>
#include <string_view>
using namespace std;

int main() {
    // 1. Create string_view from a string literal
    string_view sv1 = "C++ string_view demo";
    cout << "sv1: " << sv1 << " (length: " << sv1.size() << ")\n";

    // 2. Create string_view from std::string
    string full = "Training with C++17";
    string_view sv2 = full;
    cout << "sv2: " << sv2 << "\n";

    // 3. Reflecting changes in the original string
    full.replace(0, 8, "Learning");
    cout << "Modified string: " << full << "\n";
    cout << "sv2 after modification: " << sv2 << "\n";

    // 4. Demonstrating immutability
    // sv2[0] = 'X';  // Not allowed: std::string_view is read-only

    // 5. Using remove_prefix and remove_suffix
    string_view sv3 = "Hello, Modern C++";
    sv3.remove_prefix(7);   // skip "Hello, "
    sv3.remove_suffix(3);   // remove " C++"
    cout << "After prefix/suffix: " << sv3 << "\n";  // "Modern"

    // 6. Using substr()
    string_view sv4 = "Substring example";
    string_view part = sv4.substr(0, 9); // "Substring"
    cout << "Original: " << sv4 << "\n";
    cout << "Substring view: " << part << "\n";

    // 7. Checking empty and size
    string_view emptyView;
    cout << "Is emptyView empty? " << boolalpha << emptyView.empty() << "\n";

    // 8. Iteration with string_view
    cout << "Characters in sv1: ";
    for (char ch : sv1) 
        cout << ch << ' ';
    cout << "\n";

    // 9. Comparing string_views
    string_view a = "Apple";
    string_view b = "Banana";
    cout << "Comparison (a < b): " << (a < b) << "\n";  // Lexicographical

    return 0;
}
