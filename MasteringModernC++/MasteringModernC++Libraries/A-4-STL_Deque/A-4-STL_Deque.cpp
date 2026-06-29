#include <iostream>
#include <deque>
#include <algorithm> // for sort, reverse
using namespace std;

int main()
{
    // ===============================
    // 1. Declaration and Initialization
    // ===============================
    deque<string> names;                  // Empty deque of strings
    deque<int> scores = {90, 75, 88, 60}; // Initialized with values
    deque<char> letters(4, 'X');          // 4 characters, each 'X'

    cout << "Initial scores: ";
    for (int s : scores)
        cout << s << " ";
    cout << "\nInitial letters: ";
    for (char c : letters)
        cout << c << " ";
    cout << "\n\n";

    // ===============================
    // 2. Insertion at both ends
    // ===============================
    names.push_back("Alice"); // Add at the back
    names.push_front("Bob");  // Add at the front
    names.push_back("Charlie");

    cout << "Names deque after insertions: ";
    for (auto &n : names)
        cout << n << " "; // Bob Alice Charlie
    cout << "\nFirst name: " << names.front();
    cout << "\nLast name: " << names.back();
    cout << "\n\n";

    // ===============================
    // 3. Access elements
    // ===============================
    cout << "Second score in deque: " << scores[1] << "\n\n";

    // ===============================
    // 4. Deleting elements
    // ===============================
    scores.pop_front(); // Remove first element
    scores.pop_back();  // Remove last element

    cout << "Scores after popping front and back: ";
    for (int s : scores)
        cout << s << " "; // Remaining elements
    cout << "\n";

    // Erase specific element using iterator
    auto it = scores.begin();
    if (!scores.empty())
    {
        scores.erase(it); // remove first element
    }
    cout << "Scores after erase: ";
    for (int s : scores)
        cout << s << " ";
    cout << "\n\n";

    // ===============================
    // 5. Iteration
    // ===============================
    deque<int> numbers = {1, 2, 3, 4, 5};
    cout << "Range-based loop over numbers: ";
    for (int n : numbers)
        cout << n << " ";

    cout << "\nIterator loop (reverse order): ";
    for (auto rit = numbers.rbegin(); rit != numbers.rend(); ++rit)
    {
        cout << *rit << " ";
    }
    cout << "\n\n";

    // ===============================
    // 6. Sorting
    // ===============================
    deque<int> data = {42, 15, 8, 23, 4};
    sort(data.begin(), data.end());

    cout << "Sorted data: ";
    for (int d : data)
        cout << d << " "; // 4 8 15 23 42
    cout << "\n";

    // Reverse order
    reverse(data.begin(), data.end());
    cout << "Reversed data: ";
    for (int d : data)
        cout << d << " "; // 42 23 15 8 4
    cout << "\n\n";

    // ===============================
    // 7. Swapping
    // ===============================
    deque<int> set1 = {1, 2, 3};
    deque<int> set2 = {100, 200, 300};

    cout << "Before swap - set1: ";
    for (int v : set1)
        cout << v << " ";
    cout << "\nBefore swap - set2: ";
    for (int v : set2)
        cout << v << " ";
    cout << "\n";

    set1.swap(set2);

    cout << "After swap - set1: ";
    for (int v : set1)
        cout << v << " ";
    cout << "\nAfter swap - set2: ";
    for (int v : set2)
        cout << v << " ";
    cout << "\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về std::deque (Double-Ended Queue - Hàng đợi hai đầu) trong Thư viện Mẫu Chuẩn (STL).Dưới đây là giải thích chi tiết từng phần của mã nguồn:1. Declaration and Initialization (Khai báo và Khởi tạo)C++deque<string> names;                        // Deque rỗng
// deque<int> scores = { 90, 75, 88, 60 };     // Khởi tạo với các giá trị
// deque<char> letters(4, 'X');                // 4 phần tử, mỗi phần tử là 'X'
// Cơ chế bộ nhớ: Khác với std::vector (lưu trữ trên một khối nhớ liền kề duy nhất), std::deque lưu trữ dữ liệu thành các khối nhớ rời rạc (chunks). Nó duy trì một mảng nội bộ các con trỏ trỏ đến các khối nhớ này. Cấu trúc này giúp deque có thể mở rộng ở cả hai đầu mà không cần phải sao chép lại toàn bộ dữ liệu.2. Insertion at both ends (Chèn phần tử ở hai đầu)C++names.push_back("Alice");    // Thêm vào cuối
// names.push_front("Bob");     // Thêm vào đầu
// names.push_back("Charlie");
// Hiệu năng: Điểm mạnh lớn nhất của deque là hỗ trợ push_back() và push_front() đều đạt độ phức tạp thời gian $O(1)$. Trong khi đó, chèn vào đầu của std::vector sẽ mất $O(n)$ do phải dịch chuyển tất cả phần tử.3. Access elements (Truy cập phần tử)C++cout << "Second score in deque: " << scores[1] << "\n\n";
// Giống như vector, deque hỗ trợ truy cập phần tử ngẫu nhiên theo chỉ số thông qua toán tử [] với độ phức tạp $O(1)$. Trình biên dịch sẽ tính toán xem chỉ số đó nằm ở khối nhớ (chunk) nào và lấy ra dữ liệu.4. Deleting elements (Xóa phần tử)C++scores.pop_front();   // Xóa phần tử đầu tiên
// scores.pop_back();    // Xóa phần tử cuối cùng
// scores.erase(it);     // Xóa thông qua iterator
// Các hàm pop_front() và pop_back() giúp loại bỏ phần tử ở hai đầu cực kỳ nhanh chóng ($O(1)$).Hàm erase() yêu cầu một iterator vị trí cần xóa. Thao tác xóa ở giữa deque yêu cầu dịch chuyển các phần tử còn lại, dẫn đến độ phức tạp thời gian là $O(n)$.5. Iteration (Duyệt qua Deque)C++for (int n : numbers) ... // Range-based loop
// for (auto rit = numbers.rbegin(); rit != numbers.rend(); ++rit) ... // Reverse iterator
// Hỗ trợ duyệt tiến và lùi linh hoạt thông qua các iterator tiêu chuẩn (begin, end, rbegin, rend) hoặc vòng lặp for dựa trên phạm vi (range-based for loop).6. Sorting (Sắp xếp)C++sort(data.begin(), data.end());
// reverse(data.begin(), data.end());
// deque hỗ trợ truy cập ngẫu nhiên nên có thể sử dụng trực tiếp các thuật toán std::sort và std::reverse của thư viện chuẩn.7. Swapping (Hoán đổi)C++set1.swap(set2);
// Hàm swap() hoán đổi nội dung của hai deque với nhau. Đối với các container chuẩn, thao tác này thực hiện cực kỳ hiệu quả ($O(1)$) vì nó chỉ hoán đổi các con trỏ quản lý khối nhớ nội bộ mà không cần sao chép từng phần tử.
