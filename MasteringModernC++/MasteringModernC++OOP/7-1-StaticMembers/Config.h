#pragma once
#include <string>

class Config
{
public:
    inline static std::string libraryName = "Central Library";
    inline static int maxBorrowDays = 14;

    static void showConfig();
};

// inline static std::string libraryName = "Central Library";

// Từ C++17, từ khóa inline cho phép bạn khởi tạo biến tĩnh ngay bên trong file header (.h) mà không cần phải viết lại định nghĩa ở file .cpp.

// Nó giúp đóng gói code gọn gàng hơn và tránh lỗi trùng lặp khi file header được include ở nhiều nơi.

// Thay đổi giá trị toàn cục:

// Vì là biến tĩnh dùng chung, khi bạn thay đổi giá trị trong hàm main (Config::libraryName = "City Digital Library";), toàn bộ chương trình sẽ cập nhật theo giá trị mới này.
