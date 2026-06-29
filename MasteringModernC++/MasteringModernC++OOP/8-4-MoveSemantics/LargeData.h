#pragma once
#include <string>

class LargeData
{
private:
    std::string *data;

public:
    LargeData(const std::string &text);

    LargeData(const LargeData &other);

    LargeData(LargeData &&other) noexcept;

    LargeData &operator=(const LargeData &other);

    LargeData &operator=(LargeData &&other) noexcept;

    ~LargeData();

    void show() const;
};

// Đoạn code bạn cung cấp là một bài tập tổng hợp hoàn hảo, mô phỏng vòng đời quản lý bộ nhớ của một lớp sở hữu tài nguyên cấp phát động (std::string* data), bao gồm: Copy (sao chép) và Move (di chuyển) cả ở dạng Constructor lẫn Assignment Operator.

// std::string* data;: Con trỏ quản lý dữ liệu trên Heap. Lớp này tự quản lý bộ nhớ thay vì dùng trực tiếp std::string, nên bắt buộc phải viết tường minh các hàm sao chép và di chuyển để tránh lỗi trỏ chung vùng nhớ (double free).

// Các phương thức chính:

// LargeData(const std::string& text): Khởi tạo, cấp phát bộ nhớ động.

// LargeData(const LargeData& other): Copy Constructor (sao chép sâu).

// LargeData(LargeData&& other) noexcept: Move Constructor (di chuyển).

// LargeData& operator=(const LargeData& other): Copy Assignment Operator (toán tử gán sao chép).

// LargeData& operator=(LargeData&& other) noexcept: Move Assignment Operator (toán tử gán di chuyển).

// ~LargeData(): Hủy, giải phóng delete data;.
