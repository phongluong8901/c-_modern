#include <iostream>
#include <bitset>
using namespace std;

int main()
{
    // Binary Literals (C++14 and above)
    int bin1 = 0b1010; // 10 in decimal
    int bin2 = 0b1100; // 12 in decimal
    cout << "Binary Literals:\n";
    cout << "bin1 = 0b1010 = " << bin1 << endl;
    cout << "bin2 = 0b1100 = " << bin2 << endl
         << endl;

    // Bitwise Operators
    cout << "Bitwise Operations:\n";
    cout << "bin1 & bin2 = " << (bin1 & bin2) << endl; // 8
    cout << "bin1 | bin2 = " << (bin1 | bin2) << endl; // 14
    cout << "bin1 ^ bin2 = " << (bin1 ^ bin2) << endl; // 6
    cout << "~bin1 = " << (~bin1) << endl;             // Bitwise NOT (signed)
    cout << "bin1 << 1 = " << (bin1 << 1) << endl;     // Left shift: 20
    cout << "bin2 >> 2 = " << (bin2 >> 2) << endl;     // Right shift: 3
    cout << endl;

    // Using bitset
    bitset<8> b1("10101010"); // Initialize from binary string
    bitset<8> b2(10);         // Initialize from decimal

    cout << "Bitset Operations:\n";
    cout << "b1       = " << b1 << endl;
    cout << "b2       = " << b2 << endl;
    cout << "b1 & b2  = " << (b1 & b2) << endl;
    cout << "b1 | b2  = " << (b1 | b2) << endl;
    cout << "b1 ^ b2  = " << (b1 ^ b2) << endl;
    cout << "~b1      = " << (~b1) << endl; // Works because bitset overloads ~
    cout << endl;

    // Bitset Methods
    cout << "Bitset Methods on b1:\n";
    b1.set(0); // Set LSB
    cout << "After set(0): " << b1 << endl;

    b1.reset(1); // Clear bit 1
    cout << "After reset(1): " << b1 << endl;

    b1.flip(); // Flip all bits
    cout << "After flip(): " << b1 << endl;

    cout << "Number of 1s: " << b1.count() << endl;
    cout << "Size: " << b1.size() << endl;
    cout << "To unsigned long: " << b1.to_ulong() << endl;
    cout << "To string: " << b1.to_string() << endl;

    return 0;
}

//--- int bin1 = 0b1010;
// Đúng vậy! Khi bạn viết int bin1 = 0b1010;, trình biên dịch sẽ tự động hiểu chuỗi số phía sau tiền tố 0b là một chuỗi bit nhị phân (hệ cơ số 2).

// Giải thích chi tiết
// 0b (hoặc 0B): Đây là tiền tố được giới thiệu từ C++14, dùng để thông báo cho trình biên dịch rằng: "Giá trị theo sau là một số nhị phân".

// 1010: Các chữ số nhị phân (chỉ bao gồm 0 và 1).

// int: Kiểu dữ liệu số nguyên. Mặc dù bạn gán bằng hệ nhị phân, giá trị này khi lưu trữ trong RAM vẫn được chuyển đổi và lưu dưới dạng số nguyên int thông thường (chiếm 4 byte).

//--- bitset<8> b1("10101010"); bitset<8> b2(10);
// Đúng vậy, trình biên dịch C++ tự động nhận diện được cách xử lý thông qua kiểu dữ liệu truyền vào bên trong ngoặc tròn ().

// Cơ chế phân biệt
// 1. Khởi tạo từ chuỗi ký tự ("10101010")
// C++

// bitset<8> b1("10101010");
// Dấu ngoặc kép "": Báo hiệu cho trình biên dịch đây là một chuỗi ký tự (string).

// Cách xử lý: bitset sẽ đọc từng ký tự một từ trái sang phải, gán trực tiếp ký tự '1' vào bit bậc cao và ký tự '0' vào bit bậc thấp. Nó ánh xạ đúng nguyên văn chuỗi bạn đưa vào một mảng gồm 8 bit: 10101010.

// 2. Khởi tạo từ số thập phân (10)
// C++

// bitset<8> b2(10);
// Không có dấu ngoặc kép: Đây là một số nguyên (decimal) bình thường mang giá trị 10.

// Cách xử lý: bitset sẽ tự động chuyển đổi con số 10 này sang dạng nhị phân trước khi lưu trữ vào 8 bit.

// Số 10 ở hệ thập phân đổi sang nhị phân 8-bit sẽ là: 00001010.

// Do đó, biến b2 sẽ mang giá trị nhị phân là 00001010, chứ không phải là 00000010 hay bất kỳ chuỗi nào chứa các ký tự 1 và 0 theo kiểu văn bản.

//---
// 1. b1.set(0);
// Ý nghĩa: Bật bit tại vị trí được chỉ định lên thành 1.

// Thao tác: Nó tìm đến bit số 0 (ngoài cùng bên phải, vốn đang là 0) và đổi thành 1.

// Kết quả của b1 lúc này: 10101011

// 2. b1.reset(1);
// Ý nghĩa: Tắt bit (xóa bit) tại vị trí được chỉ định về thành 0.

// Thao tác: Nó tìm đến bit số 1 (kế từ phải sang, vốn đang là 1) và đổi thành 0.

// Kết quả của b1 lúc này: 10101001

// 3. b1.flip();
// Ý nghĩa: Đảo ngược toàn bộ các bit trong chuỗi (0 thành 1 và ngược lại).

// Thao tác: Nó lật ngược tất cả 8 bit của chuỗi 10101001 (bao gồm cả các thao tác set/reset ở trên).

// Kết quả của b1 lúc này: 01010110
