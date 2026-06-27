#include <iostream>
#include <vector>
#include <string>
#include <ranges>
#include <algorithm>
#include <random>      // for shuffle
#include <numeric>     // for iota
#include <functional>  // for equal_to

int main() {
    std::vector<int> nums = { 8, 3, 7, 3, 5, 3, 9, 1, 2 };

    // --- 1. Sort ---
    std::ranges::sort(nums);
    std::cout << "Sorted: ";
    for (int n : nums) std::cout << n << " ";
    std::cout << "\n";

    // --- 2. Reverse ---
    std::ranges::reverse(nums);
    std::cout << "Reversed: ";
    for (int n : nums) std::cout << n << " ";
    std::cout << "\n";

    // --- 3. for_each ---
    std::cout << "Squares: ";
    std::ranges::for_each(nums, [](int n) { std::cout << n * 2 << " "; });
    std::cout << "\n";

    // --- 4. find ---
    auto it = std::ranges::find(nums, 5);
    if (it != nums.end())
        std::cout << "Found 5 at position: " << std::distance(nums.begin(), it) << "\n";

    // --- 5. count ---
    std::cout << "Count of 3: " << std::ranges::count(nums, 3) << "\n";

    // --- 6. copy ---
    std::vector<int> copyVec(nums.size());
    std::ranges::copy(nums, copyVec.begin());
    std::cout << "Copied vector: ";
    for (int n : copyVec) std::cout << n << " ";
    std::cout << "\n";

    // --- 7. unique (remove consecutive duplicates) ---
    std::vector<int> dupVec = { 1,1,2,2,2,3,3,4 };
    auto newEnd = std::ranges::unique(dupVec).begin();

    dupVec.erase(newEnd, dupVec.end());
    std::cout << "After unique: ";
    for (int n : dupVec) std::cout << n << " ";
    std::cout << "\n";

    // --- 8. min_element / max_element ---
    std::cout << "Min: " << *std::ranges::min_element(nums)
        << ", Max: " << *std::ranges::max_element(nums) << "\n";

    // --- 9. equal ---
    std::cout << "nums == copyVec? "
        << (std::ranges::equal(nums, copyVec) ? "Yes" : "No") << "\n";

    // --- 10. fill ---
    std::ranges::fill(copyVec, 42);
    std::cout << "Filled copyVec with 42: ";
    for (int n : copyVec) std::cout << n << " ";
    std::cout << "\n";

    // --- 11. remove ---
    std::vector<int> remVec = { 1,2,3,2,4,2,5 };
    auto remEnd = std::ranges::remove(remVec, 2).begin();

    remVec.erase(remEnd, remVec.end());
    std::cout << "After removing 2s: ";
    for (int n : remVec) std::cout << n << " ";
    std::cout << "\n";

    // --- 12. replace ---
    std::vector<int> repVec = { 1,2,2,3,2,4 };
    std::ranges::replace(repVec, 2, 99);
    std::cout << "After replacing 2 with 99: ";
    for (int n : repVec) std::cout << n << " ";
    std::cout << "\n";

    // --- 13. shuffle ---
    std::random_device rd;
    std::mt19937 g(rd());
    std::ranges::shuffle(nums, g);
    std::cout << "Shuffled nums: ";
    for (int n : nums) std::cout << n << " ";
    std::cout << "\n";

    // --- 14. generate ---
    std::vector<int> genVec(5);
    int counter = 1;
    std::ranges::generate(genVec, [&counter]() { return counter++ * 10; });
    std::cout << "Generated values: ";
    for (int n : genVec) std::cout << n << " ";
    std::cout << "\n";

    return 0;
}
