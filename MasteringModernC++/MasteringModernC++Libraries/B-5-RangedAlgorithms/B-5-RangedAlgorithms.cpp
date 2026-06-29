#include <iostream>
#include <vector>
#include <string>
#include <ranges>
#include <algorithm>
#include <random>     // for shuffle
#include <numeric>    // for iota
#include <functional> // for equal_to

int main()
{
    std::vector<int> nums = {8, 3, 7, 3, 5, 3, 9, 1, 2};

    // --- 1. Sort ---
    std::ranges::sort(nums);
    std::cout << "Sorted: ";
    for (int n : nums)
        std::cout << n << " ";
    std::cout << "\n";

    // --- 2. Reverse ---
    std::ranges::reverse(nums);
    std::cout << "Reversed: ";
    for (int n : nums)
        std::cout << n << " ";
    std::cout << "\n";

    // --- 3. for_each ---
    std::cout << "Squares: ";
    std::ranges::for_each(nums, [](int n)
                          { std::cout << n * 2 << " "; });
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
    for (int n : copyVec)
        std::cout << n << " ";
    std::cout << "\n";

    // --- 7. unique (remove consecutive duplicates) ---
    std::vector<int> dupVec = {1, 1, 2, 2, 2, 3, 3, 4};
    auto newEnd = std::ranges::unique(dupVec).begin();

    dupVec.erase(newEnd, dupVec.end());
    std::cout << "After unique: ";
    for (int n : dupVec)
        std::cout << n << " ";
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
    for (int n : copyVec)
        std::cout << n << " ";
    std::cout << "\n";

    // --- 11. remove ---
    std::vector<int> remVec = {1, 2, 3, 2, 4, 2, 5};
    auto remEnd = std::ranges::remove(remVec, 2).begin();

    remVec.erase(remEnd, remVec.end());
    std::cout << "After removing 2s: ";
    for (int n : remVec)
        std::cout << n << " ";
    std::cout << "\n";

    // --- 12. replace ---
    std::vector<int> repVec = {1, 2, 2, 3, 2, 4};
    std::ranges::replace(repVec, 2, 99);
    std::cout << "After replacing 2 with 99: ";
    for (int n : repVec)
        std::cout << n << " ";
    std::cout << "\n";

    // --- 13. shuffle ---
    std::random_device rd;
    std::mt19937 g(rd());
    std::ranges::shuffle(nums, g);
    std::cout << "Shuffled nums: ";
    for (int n : nums)
        std::cout << n << " ";
    std::cout << "\n";

    // --- 14. generate ---
    std::vector<int> genVec(5);
    int counter = 1;
    std::ranges::generate(genVec, [&counter]()
                          { return counter++ * 10; });
    std::cout << "Generated values: ";
    for (int n : genVec)
        std::cout << n << " ";
    std::cout << "\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất đầy đủ và trực quan về Ranges (Thư viện phạm vi) được chuẩn hóa từ C++20. Đây là một cải tiến mang tính bước ngoặt so với các thuật toán <algorithm> truyền thống.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Sự khác biệt cốt lõi: Ranges vs Algorithms truyền thống
// Truyền (Pass) cặp Iterator: Các thuật toán cũ yêu cầu bạn phải truyền vào hai iterator đánh dấu điểm đầu và điểm cuối, ví dụ: std::sort(nums.begin(), nums.end()).

// Truyền trực tiếp Container: Ranges cho phép bạn thao tác trực tiếp trên toàn bộ vùng chứa, ví dụ: std::ranges::sort(nums). Trình biên dịch sẽ tự động gọi .begin() và .end() ngầm dưới tầng, giúp code trở nên ngắn gọn và ít xảy ra lỗi lệch cặp iterator.

// 2. Các thao tác trên Ranges được minh họa
// std::ranges::sort & std::ranges::reverse: Sắp xếp tăng dần và đảo ngược thứ tự các phần tử trong vector tại chỗ (in-place).

// std::ranges::for_each: Duyệt qua từng phần tử và áp dụng hàm lambda (ở đây là in ra giá trị nhân đôi). Từ C++20, for_each trả về một cấu trúc for_each_result chứa iterator cuối và hàm truyền vào.

// std::ranges::find & std::ranges::count: Tìm kiếm phần tử hoặc đếm số lần xuất hiện của giá trị 3. Trả về iterator thay vì chỉ số trực tiếp.

// std::ranges::copy & std::ranges::equal: Sao chép dữ liệu sang một vùng chứa khác và so sánh sự bằng nhau giữa hai tập hợp cực kỳ an toàn.

// std::ranges::unique & std::ranges::remove (Xóa phần tử):
// Cả hai hàm này không thực sự làm thay đổi kích thước (size) của vector. Chúng chỉ dời các phần tử hợp lệ lên đầu và trả về một iterator đánh dấu điểm kết thúc mới (new end). Bạn bắt buộc phải gọi phương thức .erase() từ iterator mới này đến .end() để thực sự giải phóng các phần tử thừa.

// std::ranges::min_element & std::ranges::max_element: Trả về một iterator trỏ đến phần tử nhỏ nhất và lớn nhất. Cần dùng toán tử giải tham chiếu * để lấy giá trị.

// std::ranges::fill & std::ranges::replace & std::ranges::fill_n: Điền đè một giá trị mới hoặc quét tìm kiếm giá trị cũ (như số 2) để thay thế bằng giá trị khác (99).

// std::ranges::shuffle: Trộn ngẫu nhiên thứ tự các phần tử. Nó kết hợp với bộ sinh số ngẫu nhiên chuẩn (std::mt19937 và std::random_device) để đảm bảo tính ngẫu nhiên an toàn, hiện đại.

// std::ranges::generate: Điền đầy mảng dựa trên quy luật của một hàm sinh (generator) được truyền vào — trong ví dụ là biểu thức lambda tăng dần giá trị lên theo bội số của 10.
