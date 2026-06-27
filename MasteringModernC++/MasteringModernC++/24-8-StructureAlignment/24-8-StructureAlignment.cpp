#include <iostream>
#include <cstddef> // for offsetof
using namespace std;

// ===== Structure with default padding =====
struct PaddedStruct
{
    char a; // 1 byte
    int b;  // 4 bytes (will likely be aligned to 4-byte boundary)
    char c; // 1 byte
};

// ===== Structure with packing (no padding) =====
#pragma pack(1) // Disable padding
struct PackedStruct
{
    char a; // 1 byte
    int b;  // 4 bytes
    char c; // 1 byte
};
#pragma pack() // Restore default alignment

// ===== Structure with custom alignment =====
struct alignas(8) AlignedStruct
{
    char a; // 1 byte
    int b;  // 4 bytes
    char c; // 1 byte
};

int main()
{
    PaddedStruct ps{'A', 0x011111111, 'B'};

    cout << "=== Structure Padding Example ===" << endl;
    cout << "Size of PaddedStruct : " << sizeof(PaddedStruct) << " bytes" << endl;
    cout << "Offset of a: " << offsetof(PaddedStruct, a) << endl;
    cout << "Offset of b: " << offsetof(PaddedStruct, b) << endl;
    cout << "Offset of c: " << offsetof(PaddedStruct, c) << endl;

    PackedStruct pk{'A', 0x022222222, 'B'};

    cout << "\n=== Structure Packing Example ===" << endl;
    cout << "Size of PackedStruct : " << sizeof(PackedStruct) << " bytes" << endl;
    cout << "Offset of a: " << offsetof(PackedStruct, a) << endl;
    cout << "Offset of b: " << offsetof(PackedStruct, b) << endl;
    cout << "Offset of c: " << offsetof(PackedStruct, c) << endl;

    cout << "\n=== Structure Alignment Example ===" << endl;
    cout << "Size of AlignedStruct : " << sizeof(AlignedStruct) << " bytes" << endl;
    cout << "Offset of a: " << offsetof(AlignedStruct, a) << endl;
    cout << "Offset of b: " << offsetof(AlignedStruct, b) << endl;
    cout << "Offset of c: " << offsetof(AlignedStruct, c) << endl;

    return 0;
}

// === Structure Padding Example ===
// Size of PaddedStruct : 12 bytes
// Offset of a: 0
// Offset of b: 4
// Offset of c: 8

// === Structure Packing Example ===
// Size of PackedStruct : 6 bytes
// Offset of a: 0
// Offset of b: 1
// Offset of c: 5

// === Structure Alignment Example ===
// Size of AlignedStruct : 16 bytes
// Offset of a: 0
// Offset of b: 4
// Offset of c: 8

//---
// 1. Phân tích PaddedStruct (Căn chỉnh mặc định)
// C++

// struct PaddedStruct {
//     char a;     // 1 byte
//     int b;      // 4 bytes
//     char c;     // 1 byte
// };
// Kích thước (sizeof): Sẽ là 12 bytes (chứ không phải 1 + 4 + 1 = 6 bytes).

// Vị trí (Offset):

// a: offset 0 (chiếm 1 byte, từ 0 đến hết 0).

// b: offset 4 (CPU cần căn chỉnh bội số của 4. Nó chèn 3 byte trống từ 1 đến 3, sau đó đặt b từ 4 đến 7).

// c: offset 8 (đặt c tại vị trí 8, chiếm 1 byte).

// Đệm kết thúc: Trình biên dịch tiếp tục đệm thêm 3 byte ở cuối để tổng kích thước struct là bội số của 4, đưa tổng dung lượng lên 12 bytes.

// //----

// 2. Phân tích PackedStruct (Ép sát bộ nhớ)
// C++

// #pragma pack(1)   // Disable padding
// struct PackedStruct {
//     char a;     // 1 byte
//     int b;      // 4 bytes
//     char c;     // 1 byte
// };
// #pragma pack()    // Restore default alignment
// Kích thước (sizeof): Là 6 bytes (đúng bằng tổng kích thước các biến cộng lại: 1 + 4 + 1).

// Vị trí (Offset):

// a: offset 0 (chiếm 1 byte: 0).

// b: offset 1 (nằm ngay sát a, chiếm 4 byte: 1, 2, 3, 4).

// c: offset 5 (nằm ngay sát b, chiếm 1 byte: 5).

// Đánh đổi: Mặc dù tiết kiệm bộ nhớ, nhưng việc CPU phải đọc một số nguyên int (4 bytes) không nằm tại địa chỉ chia hết cho 4 có thể làm giảm hiệu suất truy xuất trên một số kiến trúc phần cứng.

// //---
// . Phân tích AlignedStruct (Căn chỉnh tùy chỉnh)
// C++

// struct alignas(8) AlignedStruct {
//     char a;     // 1 byte
//     int b;      // 4 bytes
//     char c;     // 1 byte
// };
// Kích thước (sizeof): Là 16 bytes.

// Vị trí (Offset):

// Từ khóa alignas(8) ép toàn bộ struct này phải có căn chỉnh bộ nhớ là bội số của 8 bytes.

// Mặc dù các thành phần bên trong chỉ yêu cầu kích thước lớn nhất là 4 (của int), nhưng do bị ép quy tắc căn chỉnh 8, trình biên dịch sẽ đệm các khoảng trống lớn hơn để đảm bảo mỗi khối struct cấp phát kế tiếp nhau trong mảng đều bắt đầu tại địa chỉ chia hết cho 8.
