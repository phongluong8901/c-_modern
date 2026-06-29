#include <iostream>
#include <string>
using namespace std;

// ===============================
// 1. Variadic Template with Recursion (C++11 style)
// ===============================

// Base case: no arguments left
void logMessage()
{
    cout << "End of log.\n";
}

// Recursive case: process first, then recurse
template <typename T, typename... Rest>
void logMessage(T first, Rest... rest)
{
    cout << first << " | ";
    logMessage(rest...);
}

// ===============================
// 2. Variadic Template with Fold Expression (C++17 style)
// ===============================
template <typename... Args>
void printAll(Args... args)
{
    (cout << ... << args) << "\n"; // Fold expression (prints all)
}

// ===============================
// 3. Unary Left Fold Example (sum)
// ===============================
template <typename... Args>
auto addAll(Args... args)
{
    return (... + args); // Left fold: (((a+b)+c)+d)...
}

// ===============================
// 4. Unary Right Fold Example (subtract)
// ===============================
template <typename... Args>
auto subtractAll(Args... args)
{
    return (args - ...); // Right fold: (a-(b-(c-d)))...
}

// ===============================
// MAIN
// ===============================
int main()
{
    cout << "=== Variadic Template with Recursion (C++11 style) ===\n";
    logMessage("Error", 404, "Not Found", 3.14, 'X');

    cout << "\n=== Variadic Template with Fold Expression (C++17) ===\n";
    printAll("C++", " ", "Fold ", "Expressions!");

    cout << "\n=== Unary Left Fold (Addition) ===\n";
    cout << "Sum of ((((1+2)+3)+4)+5) = " << addAll(1, 2, 3, 4, 5) << "\n";

    cout << "\n=== Unary Right Fold (Subtraction) ===\n";
    cout << "Subtract (100 - (20 - 10)) = " << subtractAll(100, 20, 10) << "\n";

    return 0;
}

// Đoạn code bạn chia sẻ là một ví dụ tuyệt vời và toàn diện, minh họa cách xử lý Variadic Templates (Khuôn mẫu đa tham số) — một tính năng cực kỳ mạnh mẽ trong C++. Nó cho phép hàm của bạn tiếp nhận số lượng đối số không giới hạn và có thể khác nhau về kiểu dữ liệu.

// 1. Variadic Template đệ quy (Phong cách C++11)
// C++

// void logMessage() {
//     cout << "End of log.\n";
// }

// template <typename T, typename... Rest>
// void logMessage(T first, Rest... rest) {
//     cout << first << " | ";
//     logMessage(rest...);
// }
// Gói tham số (...): typename... Rest là gói tham số template, còn Rest... rest là gói tham số hàm.

// Cơ chế đệ quy: Hàm sẽ tách lấy tham số đầu tiên (first), in ra, sau đó gọi lại chính nó với phần còn lại của gói tham số (rest...).

// Điểm dừng (Base case): Khi gọi đệ quy đến tham số cuối cùng, gói rest trở nên rỗng, hàm logMessage() không đối số sẽ được kích hoạt để kết thúc chuỗi đệ quy.

// 2. Fold Expressions (Phong cách C++17)
// Từ C++17, C++ cung cấp cú pháp Fold Expression giúp rút gọn đáng kể mã nguồn, không cần viết đệ quy rườm rà.

// In tất cả các tham số
// C++

// (cout << ... << args) << "\n";
// Đây là Unary Left Fold. Nó mở rộng biểu thức thành (((cout << arg1) << arg2) << arg3) ....

// Phép cộng dồn (Left Fold)
// C++

// return (... + args);
// Mở rộng theo thứ tự từ trái sang phải: (((1 + 2) + 3) + 4) + 5.

// Phép trừ (Right Fold)
// C++

// return (args - ...);
// Mở rộng theo thứ tự từ phải sang trái: a - (b - (c - d)).

// Với đầu vào (100, 20, 10), biểu thức được tính toán như sau: 100 - (20 - 10) = 100 - 10 = 90.

// 3. Kết quả khi chạy chương trình
// Khi bạn biên dịch và chạy ứng dụng, màn hình console sẽ hiển thị chính xác kết quả như sau:

// Plaintext

// === Variadic Template with Recursion (C++11 style) ===
// Error | 404 | Not Found | 3.14 | X | End of log.

// === Variadic Template with Fold Expression (C++17) ===
// C++ Fold Expressions!

// === Unary Left Fold (Addition) ===
// Sum of ((((1+2)+3)+4)+5) = 15

// === Unary Right Fold (Subtraction) ===
// Subtract (100 - (20 - 10)) = 90
