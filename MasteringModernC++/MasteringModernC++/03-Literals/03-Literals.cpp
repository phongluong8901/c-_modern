#include <iostream>
#include <iomanip> // For setprecision
#include <bitset>

int main()
{
    // Character literal
    char ch = 'A';
    char ch1 = 65;

    std::cout << "--------------- Character Literals ---------------------" << std::endl;

    std::cout << "Character literal (char): " << ch << std::endl;
    std::cout << "Character literal (char ASCII VALUE): " << ch1 << std::endl;

    // Integer literals in various number systems
    int decimal = 42;       // Decimal
    int octal = 052;        // Octal (prefix 0)
    int hexadecimal = 0x2A; // Hexadecimal (prefix 0x)
    int binary = 0b101010;  // Binary (C++14 and above, prefix 0b)
    std::bitset<8> bset("101010");

    std::cout << "--------------- Integer Literals -----------------------" << std::endl;
    std::cout << "Integer literal in decimal: " << decimal << std::endl;
    std::cout << "Integer literal in octal (052): " << octal << std::endl;
    std::cout << "Integer literal in hexadecimal (0x2A): " << hexadecimal << std::endl;
    std::cout << "Integer literal in binary (0b101010): " << binary << std::endl;
    std::cout << "Integer literal in bitset (0b101010): " << bset << std::endl;

    // Long integer literal
    long l = 1234567890L;

    std::cout << "--------------- Long Literals --------------------------" << std::endl;
    std::cout << "Long literal: " << l << std::endl;

    // Long Long integer literal
    long long ll = 123456789123456780LL;

    std::cout << "--------------- Long Long Literals ---------------------" << std::endl;
    std::cout << "Long Long literal: " << ll << std::endl;

    // Boolean literals
    bool flagTrue = true;
    bool flagFalse = false;

    std::cout << "--------------- Boolean Literals -----------------------" << std::endl;
    std::cout << std::boolalpha; // Display bool as true/false
    std::cout << "Boolean literal (true): " << flagTrue << std::endl;
    std::cout << "Boolean literal (false): " << flagFalse << std::endl;

    // Floating point literals
    float f = 3.14f;
    double d = 3.1415926535;
    long double ld = 3.14159265358979L;

    std::cout << "--------------- Floating Point Literals ----------------" << std::endl;
    std::cout << std::fixed << std::setprecision(6);
    std::cout << "Float literal: " << f << std::endl;

    std::cout << std::setprecision(10);
    std::cout << "Double literal: " << d << std::endl;

    std::cout << std::setprecision(18);
    std::cout << "Long double literal: " << ld << std::endl;

    return 0;
}

//
// Đoạn code: std::cout << std::fixed << std::setprecision(6);

// - std::fixed: Ép buộc in số thực dưới dạng thập phân thông thường
//   (tránh việc tự động chuyển sang ký hiệu khoa học như 1e+06 với số quá lớn/nhỏ).
// - std::setprecision(6): Thiết lập hiển thị chính xác 6 chữ số phần thập phân.
// - Cần khai báo thư viện #include <iomanip> để sử dụng.
// - Cài đặt này sẽ giữ nguyên tác dụng cho các lần in tiếp theo.
// - Tự động làm tròn số theo quy tắc toán học.