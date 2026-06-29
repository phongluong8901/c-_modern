#include <iostream>
#include <tuple>
#include <map>
#include <string>

// A function that returns a tuple (instead of a pair)
std::tuple<int, double, std::string> getStudentRecord()
{
    return {101, 89.5, "Diana"};
}

// A simple user-defined struct
struct Point
{
    int x;
    int y;
};

int main()
{
    // ------------------- Old Way (Before C++17) -------------------
    auto record = getStudentRecord();
    int roll = std::get<0>(record);
    double marks = std::get<1>(record);
    std::string name = std::get<2>(record);

    std::cout << "[Old Way]\n";
    std::cout << "Roll: " << roll << ", Marks: " << marks << ", Name: " << name << "\n\n";

    // ------------------- New Way (Structured Bindings) -------------------
    auto [rollNo, score, studentName] = getStudentRecord();

    std::cout << "[New Way]\n";
    std::cout << "Roll: " << rollNo << ", Marks: " << score << ", Name: " << studentName << "\n\n";

    // ------------------- Reference Syntax -------------------
    Point p{10, 20};
    auto &[xRef, yRef] = p; // references
    xRef += 5;              // modifies original
    yRef += 10;

    std::cout << "[Reference Binding]\n";
    std::cout << "Modified Point: (" << p.x << ", " << p.y << ")\n\n";

    // ------------------- Structured Bindings with Map -------------------
    std::map<std::string, int> inventory = {
        {"Apples", 50},
        {"Oranges", 30},
        {"Bananas", 40}};

    std::cout << "[Structured Bindings with Map]\n";
    for (const auto &[item, quantity] : inventory)
    {
        std::cout << item << " -> " << quantity << "\n";
    }
    std::cout << "\n";

    // ------------------- Structured Bindings with Struct -------------------
    Point q{5, 15};
    auto [xVal, yVal] = q; // makes copies here

    std::cout << "[Structured Bindings with Struct]\n";
    std::cout << "Copied Point values: (" << xVal << ", " << yVal << ")\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về Structured Bindings (Ràng buộc cấu trúc), một tính năng vô cùng tiện lợi được giới thiệu từ C++17. Tính năng này cho phép bạn giải nén trực tiếp các phần tử từ std::pair, std::tuple, mảng (array) hoặc các cấu trúc dữ liệu (struct) thành các biến riêng lẻ một cách cực kỳ thanh lịch.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. So sánh cú pháp Cũ và Mới với std::tuple
// Cách cũ (trước C++17): ```cpp
// auto record = getStudentRecord();
// int roll = std::get<0>(record);
// double marks = std::get<1>(record);
// std::string name = std::get<2>(record);

// Bạn phải gọi hàm `std::get<N>()` một cách rườm rà và dễ nhầm lẫn chỉ số (index).
// Cách mới (Structured Bindings):

// C++

// auto [rollNo, score, studentName] = getStudentRecord();
// Cú pháp auto [a, b, c] tự động ánh xạ từng phần tử của tuple tương ứng từ trái qua phải vào các biến có tên rõ ràng, giúp mã nguồn trở nên trực quan và ngắn gọn hơn rất nhiều.

// 2. Ràng buộc tham chiếu (Reference Binding)
// C++

// Point p{ 10, 20 };
// auto& [xRef, yRef] = p;
// xRef += 5;
// yRef += 10;
// Bằng cách sử dụng auto&, các biến xRef và yRef trở thành các tham chiếu trỏ trực tiếp đến các thành phần bên trong đối tượng ban đầu p.

// Mọi thao tác thay đổi trên xRef hay yRef đều tác động trực tiếp lên dữ liệu gốc của struct p.

// 3. Duyệt phần tử trong std::map
// C++

// for (const auto& [item, quantity] : inventory) {
//     std::cout << item << " -> " << quantity << "\n";
// }
// Trước C++17, để duyệt map bạn phải truy xuất thông qua kv.first và kv.second hoặc dùng std::pair.

// Structured Bindings cho phép bạn trực tiếp "gán" tên cho khóa (item) và giá trị (quantity) ngay trong vòng lặp, giúp khối lệnh đọc dữ liệu ánh xạ trở nên vô cùng rõ ràng.

// 4. Giải nén struct với cơ chế sao chép (Copy)
// C++

// Point q{ 5, 15 };
// auto [xVal, yVal] = q;
// Structured Bindings cũng hỗ trợ trực tiếp các kiểu dữ liệu tổng hợp (User-defined structs) như Point.

// Ở đây, từ khóa auto không có dấu và (&) đồng nghĩa với việc các biến xVal và yVal nhận các bản sao chép (copies) giá trị từ struct q, đảm bảo an toàn nếu bạn không muốn làm thay đổi dữ liệu gốc.
