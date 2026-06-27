#include <iostream>
#include <list>
#include <string>
using namespace std;

int main() {
    // 1. Declaration & Initialization
    list<string> fruits;                           // Empty list
    list<int> nums(3, -1);                         // 3 elements, each -1
    list<char> letters{ 'x', 'y', 'z' };             // Uniform initialization
    list<double> prices = { 19.99, 29.99, 39.99 };   // Another way to initialize

    cout << "Initial fruits list is empty, size = " << fruits.size() << "\n";
    cout << "Numbers: ";
    for (int n : nums) cout << n << " ";
    cout << "\nLetters: ";
    for (char c : letters) cout << c << " ";
    cout << "\nPrices: ";
    for (double p : prices) cout << p << " ";
    cout << "\n\n";

    // 2. Insertion at front, back, and specific positions
    fruits.push_back("Mango");
    fruits.push_back("Banana");
    fruits.push_front("Apple");
    fruits.push_back("Orange");

    auto it = fruits.begin();
    advance(it, 2);                // Move to 3rd position
    fruits.insert(it, "Grapes");   // Insert Grapes before Banana

    cout << "Fruits after insertion: ";
    for (const auto& f : fruits) cout << f << " ";
    cout << "\n\n";

    // 3. Deletion operations
    fruits.pop_front();    // Remove Apple
    fruits.pop_back();     // Remove Orange
    fruits.remove("Mango");// Remove all occurrences of Mango

    cout << "Fruits after deletions: ";
    for (const auto& f : fruits) cout << f << " ";
    cout << "\n\n";

    // 4. Iterating with iterators
    cout << "Iterating with iterators: ";
    for (auto itr = fruits.begin(); itr != fruits.end(); ++itr) {
        cout << *itr << " ";
    }
    cout << "\n\n";

    // 5. Sorting, Reversing, and Merging
    list<int> list1 = { 42, 15, 8, 23, 4 };
    list<int> list2 = { 50, 10, 20 };

    cout << "list1 before sort: ";
    for (int v : list1) cout << v << " ";
    cout << "\n";

    list1.sort();
   
    cout << "list1 after sort: ";
    for (int v : list1) cout << v << " ";
    cout << "\n";

    list1.reverse();
    cout << "list1 after reverse: ";
    for (int v : list1) cout << v << " ";
    cout << "\n";

    list1.sort();
    list2.sort();     // must be sorted before merge
    list1.merge(list2);

    cout << "list1 after merging with list2: ";
    for (int v : list1) cout << v << " ";
    cout << "\n\n";

    // 6. Demonstrating iterator stability
    auto itr = list1.begin();
    advance(itr, 2);   // Move to the 3rd element
    cout << "Element pointed by iterator before erase: " << *itr << "\n";

    list1.erase(itr);  // Erase the 3rd element

    cout << "List after erasing element at 3rd position: ";
    for (int v : list1) cout << v << " ";
    cout << "\n";

    return 0;
}
