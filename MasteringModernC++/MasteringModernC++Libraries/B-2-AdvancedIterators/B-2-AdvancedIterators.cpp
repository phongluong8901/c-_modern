#include <iostream>
#include <forward_list>
#include <list>
#include <vector>
#include <string>

int main()
{
    std::cout << "=== Demonstrating Iterators in STL ===\n\n";

    // =========================
    // 1. Forward Iterator
    // =========================
    std::forward_list<std::string> words = {"Mastering", "Modern", "C++"};
    std::cout << "Forward Iterator Example (forward_list):\n";

    // Traversing using forward iterator
    for (auto it = words.begin(); it != words.end(); ++it)
    {
        std::cout << *it << " ";
    }

    std::cout << "\nUpdating elements using forward iterator:\n";
    for (auto it = words.begin(); it != words.end(); ++it)
    {
        *it += "!"; // Append an exclamation mark
        std::cout << *it << " ";
    }
    std::cout << "\n\n";

    // =========================
    // 2. Bidirectional Iterator
    // =========================
    std::list<char> letters = {'A', 'B', 'C', 'D'};
    std::cout << "Bidirectional Iterator Example (list):\n";

    std::cout << "Forward traversal: ";
    for (auto it = letters.begin(); it != letters.end(); ++it)
    {
        std::cout << *it << " ";
    }

    std::cout << "\nBackward traversal: ";
    for (auto it = letters.rbegin(); it != letters.rend(); ++it)
    {
        std::cout << *it << " ";
    }
    std::cout << "\n\n";

    // =========================
    // 3. Random Access Iterator
    // =========================
    std::vector<int> numbers = {100, 200, 300, 400, 500};
    std::cout << "Random Access Iterator Example (vector):\n";

    auto it = numbers.begin();
    std::cout << "Element at begin: " << *it << "\n";

    // Jump ahead by 2 positions
    it += 2;
    std::cout << "After it += 2, element: " << *it << "\n";

    // Using subscript operator
    std::cout << "Element at index 1 from current: " << it[1] << "\n";

    // Distance between two iterators
    auto dist = numbers.end() - numbers.begin();
    std::cout << "Distance between begin() and end(): " << dist << "\n";

    // Comparison
    if (numbers.begin() < numbers.end())
    {
        std::cout << "Random access iterators support < comparison.\n";
    }

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết về ba loại Iterator (Trình lặp) phổ biến trong Thư viện Mẫu Chuẩn (STL), được phân loại dựa trên khả năng di chuyển và thao tác trên bộ nhớ của vùng chứa.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Forward Iterator (Trình lặp tiến)
// C++

// std::forward_list<std::string> words = { "Mastering", "Modern", "C++" };
// for (auto it = words.begin(); it != words.end(); ++it) {
//     *it += "!";
// }
// Vùng chứa áp dụng: std::forward_list (danh sách liên kết đơn).

// Đặc điểm: Chỉ hỗ trợ di chuyển theo một chiều duy nhất từ trái sang phải bằng toán tử tăng dần (++it). Bạn không thể lùi lại (--it).

// Nó vừa cho phép đọc (*it), vừa cho phép ghi/thay đổi dữ liệu (*it += "!") tại phần tử mà nó đang trỏ tới.

// 2. Bidirectional Iterator (Trình lặp hai chiều)
// C++

// std::cout << "\nBackward traversal: ";
// for (auto it = letters.rbegin(); it != letters.rend(); ++it) {
//     std::cout << *it << " ";
// }
// Vùng chứa áp dụng: std::list (danh sách liên kết đôi), std::set, std::map.

// Đặc điểm: Hỗ trợ di chuyển cả hai hướng: tiến (++it) và lùi (--it). Trong ví dụ này, cỗ máy in ngược danh sách (rbegin và rend) minh họa rõ tính chất lùi bước của trình lặp hai chiều để duyệt từ cuối mảng về đầu mảng.

// 3. Random Access Iterator (Trình lặp truy cập ngẫu nhiên)
// C++

// it += 2;
// std::cout << "After it += 2, element: " << *it << "\n";
// std::cout << "Element at index 1 from current: " << it[1] << "\n";
// auto dist = numbers.end() - numbers.begin();
// Vùng chứa áp dụng: std::vector, std::deque, std::array.

// Đặc điểm: Đây là loại trình lặp mạnh mẽ nhất, sở hữu đầy đủ đặc tính của con trỏ bộ nhớ:

// Nhảy cóc: Cho phép cộng hoặc trừ trực tiếp một số nguyên (it += 2, it - 1) để di chuyển nhiều bước cùng lúc.

// Toán tử chỉ số: Hỗ trợ truy xuất thông qua dấu ngoặc vuông (it[1]) như khi thao tác mảng tĩnh.

// Khoảng cách và so sánh: Hỗ trợ phép trừ hai iterator để tính khoảng cách (end() - begin()) và thực hiện các phép so sánh lớn hơn, nhỏ hơn (<, >) cực kỳ hiệu quả nhờ vùng nhớ lưu trữ liên tục (contiguous memory).
