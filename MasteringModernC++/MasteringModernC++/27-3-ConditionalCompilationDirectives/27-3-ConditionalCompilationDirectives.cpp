#include <iostream>

#define DEBUG_MODE
// #define RELEASE_MODE

int main()
{
#ifdef DEBUG_MODE
    std::cout << "[DEBUG] Debug mode is active" << std::endl;
#else
    std::cout << "[RELEASE] Release mode is active" << std::endl;
#endif

#ifndef RELEASE_MODE
    std::cout << "Running in development build" << std::endl;
#else
    std::cout << "Running in release build" << std::endl;
#endif

    std::cout << "Main application starts..." << std::endl;
    return 0;
}

// [DEBUG] Debug mode is active
// Running in development build
// Main application starts...

// Đoạn code bạn cung cấp minh họa một kỹ thuật rất quan trọng trong lập trình C++: Biên dịch có điều kiện (Conditional Compilation) sử dụng các chỉ thị tiền xử lý (preprocessor directives) như #define, #ifdef, #ifndef, và #else.

// 1. Kết quả khi chạy chương trình
// Với trạng thái #define DEBUG_MODE đang được bật và #define RELEASE_MODE bị tắt (chú thích bằng //), chương trình sẽ in ra màn hình kết quả sau:

// Plaintext

// [DEBUG] Debug mode is active
// Running in development build
// Main application starts...
// 2. Giải thích chi tiết các chỉ thị tiền xử lý
// #define DEBUG_MODE: Chỉ thị này khai báo một macro tên là DEBUG_MODE. Tiền xử lý (preprocessor) sẽ ghi nhận nó trước khi trình biên dịch thực sự dịch mã nguồn.

// Khối #ifdef và #else:

// C++

// #ifdef DEBUG_MODE
//     std::cout << "[DEBUG] Debug mode is active" << std::endl;
// #else
//     std::cout << "[RELEASE] Release mode is active" << std::endl;
// #endif
// Ý nghĩa: "Nếu macro DEBUG_MODE đã được định nghĩa, hãy biên dịch dòng lệnh in chữ [DEBUG]...".

// Vì DEBUG_MODE tồn tại, đoạn code trong nhánh else sẽ bị tiền xử lý loại bỏ hoàn toàn khỏi file nhị phân cuối cùng.

// Khối #ifndef và #else:

// C++

// #ifndef RELEASE_MODE
//     std::cout << "Running in development build" << std::endl;
// #else
//     std::cout << "Running in release build" << std::endl;
// #endif
// Ý nghĩa: "Nếu macro RELEASE_MODE chưa được định nghĩa (if not defined), hãy biên dịch dòng lệnh in chữ Running in development build...".

// Vì phía trên bạn không định nghĩa RELEASE_MODE, điều kiện này đúng và thông báo phát triển được kích hoạt.
