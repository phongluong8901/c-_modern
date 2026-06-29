#include <iostream>
#include <string>
#include <string_view>
using namespace std;

int main()
{
    // 1. Create string_view from a string literal
    string_view sv1 = "C++ string_view demo";
    cout << "sv1: " << sv1 << " (length: " << sv1.size() << ")\n";

    // 2. Create string_view from std::string
    string full = "Training with C++17";
    string_view sv2 = full;
    cout << "sv2: " << sv2 << "\n";

    // 3. Reflecting changes in the original string
    full.replace(0, 8, "Learning");
    cout << "Modified string: " << full << "\n";
    cout << "sv2 after modification: " << sv2 << "\n";

    // 4. Demonstrating immutability
    // sv2[0] = 'X';  // Not allowed: std::string_view is read-only

    // 5. Using remove_prefix and remove_suffix
    string_view sv3 = "Hello, Modern C++";
    sv3.remove_prefix(7);                           // skip "Hello, "
    sv3.remove_suffix(3);                           // remove " C++"
    cout << "After prefix/suffix: " << sv3 << "\n"; // "Modern"

    // 6. Using substr()
    string_view sv4 = "Substring example";
    string_view part = sv4.substr(0, 9); // "Substring"
    cout << "Original: " << sv4 << "\n";
    cout << "Substring view: " << part << "\n";

    // 7. Checking empty and size
    string_view emptyView;
    cout << "Is emptyView empty? " << boolalpha << emptyView.empty() << "\n";

    // 8. Iteration with string_view
    cout << "Characters in sv1: ";
    for (char ch : sv1)
        cout << ch << ' ';
    cout << "\n";

    // 9. Comparing string_views
    string_view a = "Apple";
    string_view b = "Banana";
    cout << "Comparison (a < b): " << (a < b) << "\n"; // Lexicographical

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về std::string_view (được giới thiệu từ C++17). Đây là một tiện ích cực kỳ quan trọng giúp tối ưu hóa hiệu năng khi làm việc với chuỗi ký tự.Dưới đây là giải thích chi tiết từng phần của mã nguồn:1. Bản chất của std::string_viewstd::string_view hoạt động như một cửa sổ (view) hoặc một tham chiếu nhẹ không sở hữu chuỗi. Nó chỉ lưu trữ hai thành phần nội bộ: một con trỏ trỏ đến vùng nhớ của chuỗi (ký tự) và một biến lưu trữ kích thước (size).Nó cho phép bạn đọc dữ liệu chuỗi cực kỳ nhanh chóng mà không gây ra bất kỳ một bản sao chép (copy) bộ nhớ nào giống như khi truyền hoặc tạo mới std::string.2. Khởi tạo từ nhiều nguồnMã nguồn minh họa string_view có thể được tạo ra rất dễ dàng:Trực tiếp từ chuỗi ký tự tĩnh (string literal): string_view sv1 = "C++ string_view demo";.Tham chiếu tới một đối tượng std::string có sẵn: string_view sv2 = full;.3. Tính chất Read-only và Quan sát bộ nhớC++full.replace(0, 8, "Learning");
// cout << "sv2 after modification: " << sv2 << "\n";
// // sv2[0] = 'X'; // Lỗi biên dịch
// Không sở hữu dữ liệu: Khi chuỗi gốc (full) thay đổi bộ nhớ, string_view sẽ tự động phản ánh sự thay đổi đó vì nó trỏ trực tiếp vào cùng một vùng nhớ.Chỉ đọc (Read-only): Bạn không thể dùng string_view để sửa đổi ký tự bên trong (sv2[0] = 'X' bị cấm). Nó chỉ đóng vai trò quan sát và đọc.4. Các phương thức thao tác cửa sổ chuỗiremove_prefix(size_t n) & remove_suffix(size_t n):Các phương thức này dịch chuyển con trỏ bắt đầu tiến lên hoặc thu hẹp kích thước đuôi lại. Thao tác này thực hiện tại chỗ với độ phức tạp $O(1)$ mà không hề cấp phát hay cắt xén chuỗi thực tế.substr(pos, count): Trỏ tới một vùng nhìn phụ (sub-view) bắt đầu từ vị trí pos với chiều dài count.empty() & size(): Kiểm tra tính rỗng và lấy chiều dài của chuỗi ký tự được quan sát.Duyệt qua các ký tự: Hỗ trợ duyệt bằng vòng lặp for (range-based for loop) y hệt như các container thông thường.So sánh: Hỗ trợ đầy đủ các toán tử so sánh (như <) theo thứ tự từ điển (lexicographical order).
