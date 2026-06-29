#include <iostream>
#include <array>
#include <algorithm> // for sort, reverse
#include <stdexcept> // for out_of_range
using namespace std;

int main()
{
    // --- Declaration & Initialization ---
    array<string, 4> fruits = {"Apple", "Banana", "Mango", "Grapes"};
    array<int, 5> numbers = {5, 10, 15, 20, 25};

    cout << "Fruits: ";
    for (const auto &f : fruits)
        cout << f << " ";

    cout << "\nNumbers: ";
    for (int n : numbers)
        cout << n << " ";

    cout << "\n\n";

    // --- Accessing Elements ---
    cout << "First fruit: " << fruits.front() << endl;
    cout << "Last fruit: " << fruits.back() << endl;

    cout << "Second number (operator[]): " << numbers[1] << endl;
    cout << "Third number (.at()): " << numbers.at(2) << endl;

    try
    {
        cout << "Invalid access: " << numbers.at(10) << endl;
    }
    catch (const out_of_range &e)
    {
        cout << "Caught exception: " << e.what() << endl;
    }
    cout << "\n";

    // --- Iterating ---
    cout << "Index-based iteration: ";
    for (size_t i = 0; i < numbers.size(); i++)
        cout << numbers[i] << " ";
    cout << "\n";

    cout << "Range-based iteration: ";
    for (auto n : numbers)
        cout << n << " ";
    cout << "\n";

    cout << "Iterator-based iteration: ";
    for (auto it = numbers.begin(); it != numbers.end(); ++it)
        cout << *it << " ";
    cout << "\n";

    cout << "Reverse iteration: ";
    for (auto rit = numbers.rbegin(); rit != numbers.rend(); ++rit)
        cout << *rit << " ";
    cout << "\n\n";

    // --- Using Algorithms with std::array ---
    sort(numbers.begin(), numbers.end(), greater<int>()); // sort descending
    cout << "Sorted descending: ";
    for (int n : numbers)
        cout << n << " ";
    cout << "\n";

    reverse(numbers.begin(), numbers.end());
    cout << "Reversed order: ";
    for (int n : numbers)
        cout << n << " ";
    cout << "\n\n";

    // --- Common Methods ---
    cout << "Array size: " << numbers.size() << endl;
    cout << "Is numbers array empty? " << (numbers.empty() ? "Yes" : "No") << endl;

    // --- Modifiers ---
    numbers.fill(42);
    cout << "After fill with 42: ";
    for (int n : numbers)
        cout << n << " ";
    cout << "\n";

    array<int, 5> other = {1, 2, 3, 4, 5};
    numbers.swap(other);
    cout << "After swap, numbers: ";
    for (int n : numbers)
        cout << n << " ";
    cout << "\n";

    // --- Comparisons ---
    array<int, 5> arrA = {1, 2, 3, 4, 5};
    array<int, 5> arrB = {1, 2, 3, 4, 5};
    cout << "Are arrA and arrB equal? " << (arrA == arrB ? "Yes" : "No") << endl;

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách trực quan, chi tiết và thực tế về std::array (được chuẩn hóa từ C++11). Đây là cấu trúc dữ liệu mảng tĩnh an toàn, thay thế hoàn toàn mảng kiểu C (int arr[]) truyền thống với nhiều tiện ích hiện đại.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Khai báo và Khởi tạo (Declaration & Initialization)
// C++

// array<string, 4> fruits = { "Apple", "Banana", "Mango", "Grapes" };
// array<int, 5> numbers = { 5, 10, 15, 20, 25 };
// Kích thước cố định: std::array yêu cầu chỉ định kiểu dữ liệu và kích thước cố định tại thời điểm biên dịch (compile-time). Nó không thể tự động co giãn kích thước như std::vector.

// Cấp phát bộ nhớ: Không giống như mảng tĩnh kiểu C có thể bị phân rã (decay) thành con trỏ khi truyền vào hàm, std::array là một lớp bọc (wrapper) an toàn, lưu trữ toàn bộ dữ liệu trực tiếp trên vùng nhớ Stack.

// 2. Truy xuất phần tử (Accessing Elements)
// C++

// cout << "First fruit: " << fruits.front() << endl;
// cout << "Last fruit: " << fruits.back() << endl;
// cout << "Second number (operator[]): " << numbers[1] << endl;
// cout << "Third number (.at()): " << numbers.at(2) << endl;
// .front() và .back(): Trả tham chiếu đến phần tử đầu tiên và phần tử cuối cùng của mảng.

// operator[]: Truy xuất nhanh nhưng không kiểm tra biên (bounds checking). Nếu bạn truy xuất vượt quá kích thước mảng, chương trình có thể dẫn đến hành vi undefined.

// .at(): Truy xuất an toàn với kiểm tra biên. Nếu chỉ số vượt quá phạm vi, nó sẽ ném ngoại lệ std::out_of_range (được minh họa trong khối try-catch của mã), giúp bạn dễ dàng phát hiện lỗi logic.

// 3. Duyệt mảng (Iterating)
// Thư viện cung cấp nhiều cách duyệt mảng linh hoạt:

// Duyệt theo chỉ số: Dùng vòng lặp for truyền thống kết hợp phương thức .size().

// Duyệt dựa trên phạm vi (Range-based for loop - C++11): Cú pháp for (auto n : numbers) gọn gàng và an toàn, tránh các lỗi thao tác sai chỉ số.

// Duyệt bằng Iterator: Sử dụng .begin() và .end(), cho phép tương thích hoàn toàn với hệ sinh thái thuật toán của C++.

// Duyệt ngược (Reverse Iterator): Dùng .rbegin() và .rend() để duyệt ngược mảng từ cuối lên đầu.

// 4. Tích hợp giải thuật STL (Using Algorithms)
// C++

// sort(numbers.begin(), numbers.end(), greater<int>());
// reverse(numbers.begin(), numbers.end());
// Nhờ cung cấp các iterator tiêu chuẩn, bạn có thể dễ dàng áp dụng trực tiếp các hàm trong thư viện <algorithm> như std::sort (sắp xếp), std::reverse (đảo ngược thứ tự) lên std::array.

// 5. Phương thức, Thay đổi trạng thái và So sánh
// C++

// numbers.fill(42);
// numbers.swap(other);
// .fill(val): Gán đè toàn bộ các phần tử trong mảng bằng một giá trị cố định (42).

// .swap(other): Hoán đổi toàn bộ nội dung của hai mảng có cùng kiểu dữ liệu và kích thước một cách hiệu quả.

// Toán tử so sánh (==, !=, <, ...): std::array hỗ trợ so sánh toàn bộ nội dung từng phần tử một cách tự nhiên và chính xác.
