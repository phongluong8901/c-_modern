#include <iostream>
using namespace std;

// extern int globalStatic;  This will fail because globalStatic is static in File1.cpp

extern void showGlobalStatic();

int main()
{
    showGlobalStatic();
    // cout << globalStatic; // Not accessible here
    return 0;
}

// Đoạn code extern void showGlobalStatic(); là một khai báo giúp chương trình biết về sự tồn tại của một hàm nằm ở file khác.

// Lệnh này có nghĩa là: "Hàm showGlobalStatic() này không được viết ở file này, mà nó nằm ở một file .cpp khác trong dự án. Trình biên dịch hãy cứ tạm thời bỏ qua, cứ để hàm main gọi nó đi, lúc ghép nối các file lại (linker) thì tìm nó sau".

// Giải thích chi tiết từng thành phần
// extern: Từ khóa viết tắt của external (ngoại vi/bên ngoài). Nó báo cho trình biên dịch biết rằng định nghĩa thực sự của hàm hoặc biến này nằm ở một file mã nguồn khác.

// void showGlobalStatic();: Nguyên mẫu (prototype) của hàm cần gọi.

// Vai trò của extern trong dự án nhiều file
// Khi dự án của bạn có nhiều file .cpp, trình biên dịch (compiler) sẽ dịch từng file một cách độc lập.

// Khi dịch file chứa hàm main(), nếu bạn gọi showGlobalStatic(); mà không có từ khóa extern, trình biên dịch sẽ báo lỗi vì nó không tìm thấy thân hàm ở file này.

// Từ khóa extern giúp vượt qua lỗi kiểm tra ban đầu đó.

// Sau khi dịch xong, trình liên kết (linker) sẽ nhảy vào cuộc, kết nối lời gọi hàm ở file main với thân hàm thực sự nằm ở file kia để chương trình chạy trơn tru.