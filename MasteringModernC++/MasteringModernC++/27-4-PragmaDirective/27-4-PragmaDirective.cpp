#include <iostream>
using namespace std;

#pragma pack(1)
struct PackedData
{
    char id;   // 1 byte
    int value; // 4 bytes
};

#pragma pack() // Reset to default packing

struct NormalData
{
    char id;   // 1 byte + 3 bytes padding
    int value; // 4 bytes
};

int main()
{
    cout << "Size of PackedData: " << sizeof(PackedData) << " bytes" << endl;
    cout << "Size of NormalData: " << sizeof(NormalData) << " bytes" << endl;
    return 0;
}

// Size of PackedData: 5 bytes
// Size of NormalData: 8 bytes

// 2. Cơ chế bộ nhớ giải thích kết quả
// Sự khác biệt về kích thước giữa hai struct này đến từ cách trình biên dịch căn chỉnh bộ nhớ (Data Alignment) để CPU có thể truy xuất dữ liệu một cách tối ưu nhất.

// Phân tích PackedData (Ép sát bộ nhớ)
// C++

// #pragma pack(1)
// struct PackedData {
//     char id;      // 1 byte
//     int value;    // 4 bytes
// };
// #pragma pack()
// Chỉ thị #pragma pack(1) yêu cầu trình biên dịch xếp các thành viên nằm sát nhau, không chèn các khoảng trống (padding) ở giữa.

// Tổng kích thước = sizeof(char) + sizeof(int) = 1 byte + 4 bytes = 5 bytes.

// Phân tích NormalData (Căn chỉnh mặc định)
// C++

// struct NormalData {
//     char id;      // 1 byte + 3 bytes padding
//     int value;    // 4 bytes
// };
// Theo quy tắc căn chỉnh mặc định của hệ thống 32-bit hoặc 64-bit, CPU thường đọc dữ liệu kiểu int (4 bytes) tại các địa chỉ là bội số của 4.

// Trình biên dịch sẽ đặt id (1 byte) tại offset 0, sau đó chèn thêm 3 bytes đệm (padding) từ offset 1 đến 3.

// Tiếp theo, biến value (4 bytes) sẽ được đặt bắt đầu từ offset 4 đến 7 để đảm bảo địa chỉ chia hết cho 4.

// Tổng kích thước = 1 byte (dữ liệu) + 3 bytes (đệm) + 4 bytes (dữ liệu) = 8 bytes.
