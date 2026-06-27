#include <iostream>
#include <vector>
#include <array>
#include <span>
using namespace std;

// Utility function to print any span
template <typename T>
void printSpan(span<T> sp, const string& label) {
    cout << label << " (size=" << sp.size() << "): ";
    for (const auto& val : sp) {
        cout << val << " ";
    }
    cout << "\n";
}

int main() {
    // 1. Creating std::span from a raw array
    int rawArr[] = { 2, 4, 6, 8, 10 };
    span<int> sp1(rawArr);
    printSpan(sp1, "Raw array span");

    // 2. Creating std::span from a std::vector
    vector<int> vec = { 1, 3, 5, 7, 9 };
    span<int> sp2(vec);
    printSpan(sp2, "Vector span");

    // 3. Creating std::span from std::array
    array<int, 4> arr = { 11, 22, 33, 44 };
    span<int> sp3(arr);
    printSpan(sp3, "std::array span");

    // 4. Creating std::span from raw pointer + size
    span<int> sp4(rawArr, 3);
    printSpan(sp4, "Span from raw pointer (first 3 elements)");

    // 5. Accessing elements safely
    cout << "First element of sp2: " << sp2.front() << "\n";
    cout << "Last element of sp2: " << sp2.back() << "\n";
    cout << "Element at index 2 of sp2: " << sp2[2] << "\n\n";

    // 6. Creating subspans
    span<int> sub1 = sp2.subspan(1, 3);  // from index 1, length 3
    span<int> sub2 = sp2.subspan(2);     // from index 2 till end
    printSpan(sub1, "Subspan of vector span (1, length 3)");
    printSpan(sub2, "Subspan of vector span (from index 2)");

    // 7. Demonstrating empty() and size()
    span<int> emptySpan;
    cout << "Is emptySpan empty? " << (emptySpan.empty() ? "Yes" : "No") << "\n";
    cout << "Size of sp3: " << sp3.size() << "\n\n";

    // 8. Accessing raw pointer from span
    int* ptr = sp1.data();
    cout << "Access via raw pointer: " << *ptr << " (first element of sp1)\n";

    return 0;
}
