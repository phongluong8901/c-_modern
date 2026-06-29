#include <iostream>
#include <vector>
#include <list>
#include <set>
#include <iterator>
#include <algorithm>
#include <string>

int main()
{
    std::cout << "=== Iterators in C++ STL ===\n\n";

    // 1. Vector with random access iterators
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    std::cout << "Vector elements (using begin/end): ";
    for (auto it = numbers.begin(); it != numbers.end(); ++it)
    {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    // 2. List with bidirectional iterators
    std::list<std::string> fruits = {"apple", "banana", "cherry"};

    std::cout << "List elements (using rbegin/rend for reverse): ";
    for (auto it = fruits.rbegin(); it != fruits.rend(); ++it)
    {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    // 3. Set with constant iterators
    std::set<char> letters = {'x', 'a', 'm', 'p', 'l', 'e'};
    std::cout << "Set elements (using cbegin/cend, cannot modify): ";
    for (auto it = letters.cbegin(); it != letters.cend(); ++it)
    {
        std::cout << *it << " ";
        // *it = 'z';  //not allowed, const_iterator prevents modification
    }
    std::cout << "\n";

    // 4. Demonstrating Input Iterator with istream_iterator
    std::cout << "\nEnter 3 words separated by spaces: ";
    std::istream_iterator<std::string> in_start(std::cin);
    std::vector<std::string> inputWords;

    std::copy_n(in_start, 3, std::back_inserter(inputWords));

    std::cout << "You entered (using Input Iterator): ";
    for (const auto &word : inputWords)
    {
        std::cout << word << " ";
    }
    std::cout << "\n";

    // 5. Demonstrating Output Iterator with ostream_iterator
    std::cout << "Writing vector elements to console (using Output Iterator): ";
    std::ostream_iterator<int> out_it(std::cout, " | ");
    std::copy(numbers.begin(), numbers.end(), out_it);
    std::cout << "\n";

    // 6. Mixing concepts: reverse constant iterator
    std::cout << "Vector in reverse (using crbegin/crend): ";
    for (auto it = numbers.crbegin(); it != numbers.crend(); ++it)
    {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất đầy đủ và trực quan về Iterators (Trình lặp) trong Thư viện Mẫu Chuẩn (STL). Iterator đóng vai trò như chiếc cầu nối trung gian, cho phép các thuật toán (std::copy, std::copy_n...) thao tác trên các vùng chứa (containers) mà không cần quan tâm đến cấu trúc lưu trữ nội bộ của chúng.Dưới đây là giải thích chi tiết từng phần của mã nguồn:1. Random Access Iterator (Trình lặp truy cập ngẫu nhiên)C++std::vector<int> numbers = { 1, 2, 3, 4, 5 };
// for (auto it = numbers.begin(); it != numbers.end(); ++it) {
//     std::cout << *it << " ";
// }
// Vùng chứa áp dụng: std::vector, std::deque, std::array.Đặc điểm: Đây là loại iterator mạnh mẽ nhất. Nó không chỉ hỗ trợ tiến/lùi từng bước (++it, --it) mà còn hỗ trợ nhảy cóc thông qua toán tử cộng/trừ số nguyên (ví dụ: it + 2, it - 3) và so sánh trực tiếp vị trí, giúp truy cập phần tử với độ phức tạp $O(1)$ y hệt như con trỏ mảng thông thường.2. Bidirectional Iterator (Trình lặp hai chiều)C++std::list<std::string> fruits = { "apple", "banana", "cherry" };
// for (auto it = fruits.rbegin(); it != fruits.rend(); ++it) {
//     std::cout << *it << " ";
// }
// Vùng chứa áp dụng: std::list, std::set, std::map.Đặc điểm: Hỗ trợ di chuyển tiến và lùi từng bước (++it, --it). Trong ví dụ này, rbegin() và rend() trả về một Reverse Iterator (trình lặp ngược), cho phép duyệt danh sách liên kết từ cuối ngược về đầu một cách mượt mà.3. Constant Iterator (Trình lặp hằng số)C++std::set<char> letters = { 'x', 'a', 'm', 'p', 'l', 'e' };
// for (auto it = letters.cbegin(); it != letters.cend(); ++it) {
//     std::cout << *it << " ";
//     // *it = 'z'; // Lỗi biên dịch
// }
// Đặc điểm: Các hàm cbegin() và cend() trả về một const_iterator. Bạn chỉ có thể dùng nó để đọc dữ liệu tại vị trí trỏ tới, tuyệt đối không thể thay đổi hay ghi đè giá trị (*it = 'z' bị cấm). Điều này đặc biệt quan trọng đối với std::set, nơi các khóa (keys) được cố định để duy trì tính toàn vẹn của cây tìm kiếm nhị phân.4. Input Iterator (Trình lặp đầu vào)C++std::istream_iterator<std::string> in_start(std::cin);
// std::copy_n(in_start, 3, std::back_inserter(inputWords));
// Đặc điểm: Chỉ cho phép đọc dữ liệu tuần tự từng bước một theo chiều tiến. Bạn không thể lùi lại hoặc ghi đè lên nó. std::istream_iterator đóng vai trò là một Input Iterator giúp đọc trực tiếp dòng dữ liệu đầu vào từ bàn phím (std::cin) giống hệt như duyệt qua một mảng.5. Output Iterator (Trình lặp đầu ra)C++std::ostream_iterator<int> out_it(std::cout, " | ");
// std::copy(numbers.begin(), numbers.end(), out_it);
// Đặc điểm: Ngược lại với Input Iterator, Output Iterator chỉ cho phép ghi dữ liệu tuần tự hướng ra ngoài (như in ra màn hình console hoặc ghi vào file), không hỗ trợ đọc ngược lại. std::ostream_iterator tự động in từng phần tử của vector ra std::cout kèm theo chuỗi phân tách " | ".6. Kết hợp: Reverse Constant IteratorC++for (auto it = numbers.crbegin(); it != numbers.crend(); ++it)
// C++ cung cấp các biến thể kết hợp linh hoạt. Ở đây, crbegin() và crend() vừa là hằng số (const) – không cho phép sửa đổi giá trị phần tử, vừa là ngược (reverse) – duyệt từ cuối vector về đầu.
