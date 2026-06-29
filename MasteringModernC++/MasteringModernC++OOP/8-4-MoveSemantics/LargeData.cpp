#include "LargeData.h"
#include <iostream>

LargeData::LargeData(const std::string &text)
{
    data = new std::string(text);
    std::cout << "Constructor: Allocated and copied data\n";
}

LargeData::LargeData(const LargeData &other)
{
    data = new std::string(*other.data);
    std::cout << "Copy Constructor: Deep copied data\n";
}

LargeData::LargeData(LargeData &&other) noexcept
{
    data = other.data;
    other.data = nullptr;
    std::cout << "Move Constructor: Ownership transferred\n";
}

LargeData &LargeData::operator=(const LargeData &other)
{
    if (this != &other)
    {
        delete data;
        data = new std::string(*other.data);
        std::cout << "Copy Assignment: Deep copied data\n";
    }
    return *this;
}

LargeData &LargeData::operator=(LargeData &&other) noexcept
{
    if (this != &other)
    {
        delete data;
        data = other.data;
        other.data = nullptr;
        std::cout << "Move Assignment: Ownership transferred\n";
    }
    return *this;
}

LargeData::~LargeData()
{
    delete data;
    std::cout << "Destructor: Released data\n";
}

void LargeData::show() const
{
    if (data)
        std::cout << "Data: " << *data << "\n";
    else
        std::cout << "Data is null\n";
}

//
// 1. Constructor & Destructor
// C++

// LargeData::LargeData(const std::string& text) {
//     data = new std::string(text);
//     std::cout << "Constructor: Allocated and copied data\n";
// }

// LargeData::~LargeData() {
//     delete data;
//     std::cout << "Destructor: Released data\n";
// }
// Constructor: Dùng từ khóa new để cấp phát một vùng nhớ trên Heap chứa nội dung chuỗi, giúp đối tượng sở hữu riêng một ô nhớ.

// Destructor: Giải phóng vùng nhớ đã cấp phát bằng lệnh delete khi đối tượng kết thúc vòng đời.

// 2. Copy Semantics (Sao chép)
// C++

// LargeData::LargeData(const LargeData& other) {
//     data = new std::string(*other.data);
//     std::cout << "Copy Constructor: Deep copied data\n";
// }

// LargeData& LargeData::operator=(const LargeData& other) {
//     if (this != &other) {
//         delete data;
//         data = new std::string(*other.data);
//         std::cout << "Copy Assignment: Deep copied data\n";
//     }
//     return *this;
// }
// Copy Constructor & Copy Assignment: Thực hiện Deep Copy (Sao chép sâu). Nó không copy địa chỉ con trỏ, mà cấp phát một vùng nhớ hoàn toàn mới, sau đó chép nội dung thực sự sang.

// Kiểm tra tự gán (this != &other): Tránh trường hợp đối tượng tự gán cho chính nó (ví dụ: a = a;), dẫn đến việc delete mất dữ liệu trước khi kịp copy.

// Hủy vùng nhớ cũ (delete data; trong toán tử gán): Dọn dẹp bộ nhớ cũ của đối tượng nhận dữ liệu trước khi tạo vùng nhớ mới để không bị rò rỉ bộ nhớ.

// 3. Move Semantics (Di chuyển)
// C++

// LargeData::LargeData(LargeData&& other) noexcept {
//     data = other.data;
//     other.data = nullptr;
//     std::cout << "Move Constructor: Ownership transferred\n";
// }

// LargeData& LargeData::operator=(LargeData&& other) noexcept {
//     if (this != &other) {
//         delete data;
//         data = other.data;
//         other.data = nullptr;
//         std::cout << "Move Assignment: Ownership transferred\n";
//     }
//     return *this;
// }
// Move Constructor & Move Assignment: Thực hiện Đánh cắp tài nguyên. Thay vì cấp phát vùng nhớ mới tốn kém, đối tượng hiện tại nhận trực tiếp địa chỉ con trỏ (data = other.data;) từ đối tượng tạm.

// Trỏ nguồn về nullptr (other.data = nullptr;): Cực kỳ quan trọng! Phải ngắt kết nối của đối tượng cũ để khi đối tượng cũ bị hủy (gọi Destructor), nó không mang theo vùng nhớ mới bị đánh cắp đi mất (tránh lỗi double free).

// Cam kết noexcept: Báo hiệu cho trình biên dịch biết các thao tác này không bao giờ ném ra lỗi ngoại lệ, giúp tối ưu hóa tốc độ chạy chương trình.

// 4. Hiển thị dữ liệu
// C++

// void LargeData::show() const {
//     if (data)
//         std::cout << "Data: " << *data << "\n";
//     else
//         std::cout << "Data is null\n";
// }
// Kiểm tra tính hợp lệ của con trỏ trước khi in. Nếu con trỏ mang giá trị nullptr (sau khi bị di chuyển tài nguyên), hàm sẽ in ra thông báo an toàn thay vì gây lỗi chương trình (segmentation fault).
