#include <iostream>
#include <string>
#include <utility> // For std::move

#include "Resource.h"

// Function that returns a prvalue
std::string generateGreeting()
{
    return "Welcome to Modern C++"; // prvalue
}

// Function that accepts lvalue reference
void processLValue(std::string &ref)
{
    std::cout << "LValue processed: " << ref << "\n";
}

// Function that accepts rvalue reference
void processRValue(std::string &&ref)
{
    std::cout << "RValue processed (moved from): " << ref << "\n";
}

int main()
{
    std::cout << "\n===== lvalue Example =====\n";
    std::string text = "Hello"; // 'text' is an lvalue
    processLValue(text);        // Binds to lvalue ref

    std::cout << "\n===== rvalue / prvalue Example =====\n";
    processRValue("Temporary"); // "Temporary" is a prvalue, binds to rvalue ref

    std::string greeting = generateGreeting(); // generateGreeting() returns a prvalue
    std::cout << "Greeting: " << greeting << "\n";

    std::cout << "\n===== xvalue Example with std::move =====\n";
    Resource r1("FileHandle");   // lvalue
    Resource r2 = std::move(r1); // std::move(r1) is an xvalue

    std::cout << "\n===== Binding Rules =====\n";
    int a = 100;           // lvalue
    const int &cref = 200; // prvalue can bind to const lvalue ref
    int &lref = a;         // lvalue reference
    int &&rref = 300;      // rvalue reference (300 is a prvalue)

    std::cout << "a = " << a << ", cref = " << cref
              << ", lref = " << lref << ", rref = " << rref << "\n";

    std::cout << "\n===== glvalue Explanation =====\n";
    // glvalue = lvalue + xvalue
    std::string &glvalue1 = text;             // text is lvalue
    std::string &&glvalue2 = std::move(text); // std::move(text) is xvalue

    std::cout << "glvalue1 = " << glvalue1 << "\n";
    std::cout << "glvalue2 = " << glvalue2 << "\n";

    return 0;
}

// ===== lvalue Example =====
// LValue processed: Hello

// ===== rvalue / prvalue Example =====
// RValue processed (moved from): Temporary
// Greeting: Welcome to Modern C++

// ===== xvalue Example with std::move =====
// Constructed Resource: FileHandle
// Moved Resource

// ===== Binding Rules =====
// a = 100, cref = 200, lref = 100, rref = 300

// ===== glvalue Explanation =====
// glvalue1 = Hello
// glvalue2 = Hello
// Destroyed Resource: FileHandle
// Destroyed Resource: FileHandle

// 1. Khối lvalue Example
// C++

// std::string text = "Hello";
// processLValue(text);
// Biến text là một lvalue vì nó có một vùng nhớ xác định (có thể lấy địa chỉ bằng toán tử &text).

// Truyền text vào hàm processLValue(std::string& ref) khớp hoàn toàn với tham chiếu lvalue.

// 2. Khối rvalue / prvalue Example
// C++

// processRValue("Temporary");
// std::string greeting = generateGreeting();
// Chuỗi "Temporary" và giá trị trả về từ hàm generateGreeting() là các prvalue (pure rvalue). Đây là các giá trị tạm thời vô hướng được tạo ra tại thời điểm thực thi.

// Khi truyền vào processRValue, prvalue được tự động liên kết (bind) tới tham chiếu rvalue (std::string&& ref).

// 3. Khối xvalue Example với std::move
// C++

// Resource r1("FileHandle");
// Resource r2 = std::move(r1);
// r1 là một lvalue.

// Lệnh std::move(r1) không thực hiện việc di chuyển dữ liệu ngay lập tức, mà nó đóng vai trò ép kiểu r1 thành một xvalue (eXpiring value - giá trị chuẩn bị hết hạn).

// Việc truyền xvalue này vào để khởi tạo r2 sẽ kích hoạt Move Constructor, giúp r2 đánh cắp tài nguyên của r1 một cách hiệu quả mà không cần tốn chi phí sao chép.

// 4. Khối Binding Rules (Quy tắc ràng buộc)
// C++

// int a = 100;
// const int& cref = 200;
// int& lref = a;
// int&& rref = 300;
// a là lvalue.

// cref là tham chiếu hằng lvalue. Một quy tắc đặc biệt trong C++ cho phép prvalue (200) được ràng buộc bởi const lvalue reference, giúp kéo dài tuổi thọ của đối tượng tạm bằng phạm vi của tham chiếu.

// lref là tham chiếu lvalue trỏ trực tiếp đến a.

// rref là tham chiếu rvalue trực tiếp nhận giá trị tạm 300 (một prvalue).

// 5. Khối glvalue Explanation
// C++

// std::string& glvalue1 = text;
// std::string&& glvalue2 = std::move(text);
// glvalue (generalized lvalue) là tập hợp bao gồm cả lvalue và xvalue — đại diện cho những biểu thức xác định được danh tính/vị trí bộ nhớ của đối tượng.

// glvalue1 ràng buộc với lvalue text.

// glvalue2 ràng buộc với xvalue từ std::move(text).
