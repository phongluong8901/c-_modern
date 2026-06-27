#include <iostream>
#include <vector>
#include <list>
#include <numeric>     // accumulate, inner_product
#include <algorithm>   // all algorithms
#include <set>
#include <iterator>    // inserter

int main() {
    std::cout << "=== Demonstrating <algorithm> Library in C++ ===\n\n";

    // Sample container
    std::vector<int> nums = { 7, 3, 9, 1, 5, 9 };

    // ============================================================
    // 1. Non-Modifying Algorithms
    // ============================================================
    std::cout << "1. Non-Modifying Algorithms:\n";

    int count9 = std::count(nums.begin(), nums.end(), 9);
    std::cout << "Count of 9: " << count9 << "\n";

    auto itFind = std::find(nums.begin(), nums.end(), 5);
    if (itFind != nums.end())
        std::cout << "Found element: " << *itFind << "\n";

    bool allPositive = std::all_of(nums.begin(), nums.end(), 
                                   [](int x) { return x > 0; });
    std::cout << "All elements positive? " << (allPositive ? "Yes" : "No") << "\n\n";

    // ============================================================
    // 2. Modifying Algorithms
    // ============================================================
    std::cout << "2. Modifying Algorithms:\n";

    std::vector<int> copyVec(nums.size());
    std::copy(nums.begin(), nums.end(), copyVec.begin());
    std::cout << "After copy: ";
    for (int x : copyVec) std::cout << x << " ";
    std::cout << "\n";

    std::replace(copyVec.begin(), copyVec.end(), 9, 0);
    std::cout << "After replace 9 with 0: ";
    for (int x : copyVec) std::cout << x << " ";
    std::cout << "\n\n";

    // ============================================================
    // 3. Sorting Algorithms
    // ============================================================
    std::cout << "3. Sorting Algorithms:\n";

    std::vector<int> sortVec = nums;
    std::sort(sortVec.begin(), sortVec.end());
    std::cout << "Sorted ascending: ";
    for (int x : sortVec) std::cout << x << " ";
    std::cout << "\n";

    std::stable_sort(sortVec.begin(), sortVec.end(), 
                     [](int a, int b) { return a > b; }
                     );
    std::cout << "Stable sorted descending: ";
    for (int x : sortVec) std::cout << x << " ";
    std::cout << "\n\n";

    // ============================================================
    // 4. Searching Algorithms
    // ============================================================
    std::cout << "4. Searching Algorithms:\n";

    if (std::binary_search(sortVec.begin(), sortVec.end(), 5))
        std::cout << "5 found using binary_search\n";
    else
        std::cout << "5 not found\n";
    std::cout << "\n";

    // ============================================================
    // 5. Numeric Algorithms
    // ============================================================
    std::cout << "5. Numeric Algorithms:\n";

    int sum = std::accumulate(nums.begin(), nums.end(), 0);
    std::cout << "Sum of elements: " << sum << "\n";

    std::vector<int> nums2 = { 1, 2, 3, 4, 5, 6 };
    int dotProduct = std::inner_product(nums.begin(), nums.end(), nums2.begin(), 0);
    std::cout << "Inner product with {1,2,3,4,5,6}: " << dotProduct << "\n\n";

    // ============================================================
    // 6. Set Operations
    // ============================================================
    std::cout << "6. Set Operations:\n";

    std::set<int> set1 = { 1, 2, 3, 4 };
    std::set<int> set2 = { 3, 4, 5, 6 };
    std::set<int> unionSet;

    std::set_union(set1.begin(), set1.end(),
        set2.begin(), set2.end(),
        std::inserter(unionSet, unionSet.begin()));

    std::cout << "Set Union: ";
    for (int x : unionSet) std::cout << x << " ";
    std::cout << "\n\n";

    // ============================================================
    // 7. Heap Operations
    // ============================================================
    std::cout << "7. Heap Operations:\n";

    std::vector<int> heapVec = { 10, 30, 20, 5 };
    std::make_heap(heapVec.begin(), heapVec.end());
    std::cout << "Max element at heap front: " << heapVec.front() << "\n";

    heapVec.push_back(40);
    std::push_heap(heapVec.begin(), heapVec.end());
    std::cout << "After push_heap, new max: " << heapVec.front() << "\n\n";

    // ============================================================
    // 8. Permutations
    // ============================================================
    std::cout << "8. Permutations:\n";

    std::vector<int> perm = { 1, 2, 3 };
    std::next_permutation(perm.begin(), perm.end());
    std::cout << "Next permutation of {1,2,3}: ";
    for (int x : perm) std::cout << x << " ";
    std::cout << "\n\n";

    // ============================================================
    // 9. Partitioning
    // ============================================================
    std::cout << "10. Partitioning:\n";

    std::vector<int> partVec = { 2, 7, 4, 9, 6, 1 };
    std::partition(partVec.begin(), partVec.end(), 
                   [](int x) { return x % 2 == 0; });

    std::cout << "Partitioned evens first: ";
    for (int x : partVec) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}
