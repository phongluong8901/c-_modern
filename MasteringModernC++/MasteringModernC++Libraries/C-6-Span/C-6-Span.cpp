#include <iostream>
#include <vector>
#include <array>
#include <span>
using namespace std;

// Utility function to print any span
template <typename T>
void printSpan(span<T> sp, const string &label)
{
    cout << label << " (size=" << sp.size() << "): ";
    for (const auto &val : sp)
    {
        cout << val << " ";
    }
    cout << "\n";
}

int main()
{
    // 1. Creating std::span from a raw array
    int rawArr[] = {2, 4, 6, 8, 10};
    span<int> sp1(rawArr);
    printSpan(sp1, "Raw array span");

    // 2. Creating std::span from a std::vector
    vector<int> vec = {1, 3, 5, 7, 9};
    span<int> sp2(vec);
    printSpan(sp2, "Vector span");

    // 3. Creating std::span from std::array
    array<int, 4> arr = {11, 22, 33, 44};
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
    span<int> sub1 = sp2.subspan(1, 3); // from index 1, length 3
    span<int> sub2 = sp2.subspan(2);    // from index 2 till end
    printSpan(sub1, "Subspan of vector span (1, length 3)");
    printSpan(sub2, "Subspan of vector span (from index 2)");

    // 7. Demonstrating empty() and size()
    span<int> emptySpan;
    cout << "Is emptySpan empty? " << (emptySpan.empty() ? "Yes" : "No") << "\n";
    cout << "Size of sp3: " << sp3.size() << "\n\n";

    // 8. Accessing raw pointer from span
    int *ptr = sp1.data();
    cout << "Access via raw pointer: " << *ptr << " (first element of sp1)\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực관 về std::span (được giới thiệu từ C++20). Đây là một trong những tính năng tiện ích và an toàn nhất giúp làm việc với các khối bộ nhớ liền kề mà không cần sở hữu hay quản lý bộ nhớ.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Bản chất của std::span
// std::span<T> hoạt động như một cửa sổ (view) hoặc một tham chiếu nhẹ trỏ tới một dãy các phần tử liên tục đã được cấp phát ở nơi khác (như mảng tĩnh, std::vector, std::array).

// Nó chỉ lưu trữ hai thành phần nội bộ: một con trỏ trỏ đến phần tử đầu tiên và kích thước (size) của dãy đó. Kích thước của span cực kỳ nhỏ (chỉ bằng kích thước một con trỏ cộng với một biến kích thước).

// Truyền span vào các hàm giúp tránh việc phải sao chép dữ liệu tốn kém, đồng thời an toàn hơn nhiều so với việc truyền cặp con trỏ và kích thước rời rạc kiểu C.

// 2. Khởi tạo std::span từ nhiều nguồn khác nhau
// Mã nguồn minh họa span có thể được tạo ra từ hầu hết mọi vùng chứa sử dụng bộ nhớ liên tục:

// Từ mảng thô (rawArr).

// Từ std::vector động.

// Từ std::array tĩnh.

// Từ con trỏ thô kèm theo một kích thước xác định (như span<int> sp4(rawArr, 3) chỉ bao trùm 3 phần tử đầu tiên).

// 3. Các thao tác và phương thức cốt lõi
// Truy cập an toàn: Các hàm .front(), .back(), và toán tử chỉ số [index] cho phép đọc/ghi phần tử trực tiếp. Nếu cố tình truy cập vượt quá giới hạn, span có thể kích hoạt kiểm tra an toàn tùy thuộc vào cài đặt của trình biên dịch.

// Tạo phân đoạn (subspan):

// sp2.subspan(1, 3): Trỏ tới một vùng nhìn mới bắt đầu từ index 1 với chiều dài là 3.

// sp2.subspan(2): Trỏ tới vùng nhìn bắt đầu từ index 2 kéo dài cho đến hết phần tử cuối cùng. Thao tác này thực hiện cực kỳ nhanh chóng mà không hề có bất kỳ quá trình sao chép dữ liệu nào xảy ra trên RAM.

// Kiểm tra trạng thái: .empty() cho biết span có rỗng hay không và .size() trả về số lượng phần tử mà nó đang quan sát.

// Truy xuất con trỏ thô: Phương thức .data() trả về con trỏ trỏ tới vùng nhớ thực tế, cho phép tương thích ngược với các thư viện C cũ.
