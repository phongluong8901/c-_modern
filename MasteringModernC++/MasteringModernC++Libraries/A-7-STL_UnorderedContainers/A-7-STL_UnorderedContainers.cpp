#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <string>
using namespace std;

int main()
{
    // ===============================
    // Example 1: unordered_map
    // ===============================
    unordered_map<int, string> departments;

    departments[101] = "Human Resources";
    departments[102] = "Finance";
    departments[103] = "IT Support";

    cout << "Unordered Map - Department IDs and Names:\n";
    for (const auto &[id, name] : departments)
    {
        cout << id << " -> " << name << "\n";
    }
    cout << "\n";

    // ===============================
    // Example 2: unordered_multimap
    // ===============================
    unordered_multimap<string, string> courseInstructors = {
        {"Math", "Dr. Brown"},
        {"Physics", "Dr. Green"},
        {"Math", "Dr. White"},
        {"Chemistry", "Dr. Black"}};

    cout << "Unordered Multimap - Courses and Instructors:\n";
    for (const auto &[course, instructor] : courseInstructors)
    {
        cout << course << " -> " << instructor << "\n";
    }
    cout << "\n";

    // ===============================
    // Example 3: unordered_set
    // ===============================
    unordered_set<string> registeredUsers = {
        "alice", "bob", "charlie", "alice" // duplicate ignored
    };

    cout << "Unordered Set - Registered Users (unique):\n";
    for (const auto &user : registeredUsers)
    {
        cout << user << " ";
    }
    cout << "\n\n";

    // ===============================
    // Example 4: unordered_multiset
    // ===============================
    unordered_multiset<int> productRatings = {5, 4, 3, 5, 4, 5};

    cout << "Unordered Multiset - Product Ratings (duplicates allowed):\n";
    for (int rating : productRatings)
    {
        cout << rating << " ";
    }
    cout << "\n\n";

    // Demonstrate useful operations
    cout << "Count of rating '5' in productRatings: "
         << productRatings.count(5) << "\n";

    auto it = departments.find(102);
    if (it != departments.end())
    {
        cout << "Department 102 is: " << it->second << "\n";
    }

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết về các unordered associative containers (vùng chứa kết nối không có thứ tự) trong Thư viện Mẫu Chuẩn (STL), bao gồm unordered_map, unordered_multimap, unordered_set, và unordered_multiset.Dưới đây là giải thích chi tiết từng phần của mã nguồn:1. Cơ chế hoạt động ngầm (Bảng băm - Hash Table)Khác với std::map tiêu chuẩn (lưu trữ dưới dạng cây tìm kiếm nhị phân, các phần tử luôn được sắp xếp), các vùng chứa bắt đầu bằng tiền tố unordered_ sử dụng Bảng băm (Hash Table).Đặc điểm: Các phần tử không được sắp xếp theo thứ tự nào cả. Thay vào đó, một hàm băm (hash function) sẽ chuyển đổi khóa (key) thành một chỉ số mảng (bucket).Ưu điểm: Nhờ bảng băm, các thao tác tìm kiếm, chèn, và xóa phần tử đều đạt độ phức tạp thời gian trung bình là $O(1)$ (cực kỳ nhanh).2. unordered_mapC++unordered_map<int, string> departments;
// departments[101] = "Human Resources";
// Lưu trữ các cặp khóa-giá trị (key-value) duy nhất.Trong ví dụ của bạn, các ID phòng ban đóng vai trò là khóa để ánh xạ tới tên phòng ban. Thứ tự in ra màn hình có thể sẽ không theo thứ tự 101, 102, 103 do dữ liệu được lưu trữ ngẫu nhiên dựa trên mã băm của khóa.3. unordered_multimapC++unordered_multimap<string, string> courseInstructors = {
//     {"Math", "Dr. Brown"},
//     {"Math", "Dr. White"},
//     ...
// };
// Tương tự như unordered_map, nhưng cho phép nhiều khóa trùng lặp.Ví dụ cho thấy khóa "Math" xuất hiện hai lần với hai giảng viên khác nhau.4. unordered_setC++unordered_set<string> registeredUsers = {
//     "alice", "bob", "charlie", "alice"
// };
// Chỉ lưu trữ các giá trị đơn lẻ (không phải cặp khóa-giá trị).Mỗi phần tử trong tập hợp là duyệt đối duy nhất. Nếu bạn cố tình chèn các phần tử trùng lặp (như từ "alice" xuất hiện hai lần), các bản sao sẽ tự động bị bỏ qua.5. unordered_multisetC++unordered_multiset<int> productRatings = { 5, 4, 3, 5, 4, 5 };
// Tương tự như unordered_set, nhưng cho phép lưu trữ các giá trị trùng lặp.Rất phù hợp cho các bài toán thống kê, chẳng hạn như đếm số lần xuất hiện của một đánh giá sản phẩm.6. Các thao tác hữu íchcount(key): Trả về số lần xuất hiện của một phần tử/khóa.find(key): Tìm kiếm khóa trong bảng băm. Nó trả về một iterator trỏ đến phần tử nếu tìm thấy, hoặc trả về .end() nếu không tồn tại, giúp truy cập dữ liệu an toàn hơn so với toán tử truy cập trực tiếp [].
