#pragma once
#include <iostream>

class String
{
private:
    char *str;

public:
    String();

    // Parameterized Constructors
    String(const char *s);
    String(int cnt, char chr);

    // Copy Constructor for Deep Copy
    String(const String &source);

    // Destructor
    ~String();

    // Display function
    void display() const;

    // Modify function to show independence in copies
    void changeFirstChar(char c);
};

// 1. Thành phần private
// char* str;: Đây là một con trỏ kiểu char. Nó đóng vai trò là địa chỉ bắt đầu của mảng ký tự (chuỗi) được cấp phát trên bộ nhớ động (heap).

// 2. Các hàm tạo (Constructors)
// Lớp này sử dụng kỹ thuật Nạp chồng hàm tạo (Constructor Overloading) để cung cấp nhiều cách khởi tạo chuỗi khác nhau:

// String();: Hàm tạo mặc định, dùng để khởi tạo một chuỗi rỗng.

// String(const char* s);: Hàm tạo nhận vào một chuỗi ký tự kiểu C-style (ví dụ: "Hello"), dùng để chuyển đổi chuỗi thông thường thành đối tượng String.

// String(int cnt, char chr);: Hàm tạo tạo ra một chuỗi gồm cnt ký tự chr lặp lại (ví dụ: tạo chuỗi gồm 5 ký tự 'A').

// String(const String& source);: Copy Constructor (Hàm tạo sao chép). Cực kỳ quan trọng khi lớp có con trỏ trỏ tới bộ nhớ động, đảm bảo thực hiện Deep Copy (Sao chép sâu) để các đối tượng không bị dùng chung vùng nhớ hoặc xảy ra lỗi giải phóng bộ nhớ đúp.

// 3. Các thành phần khác
// ~String();: Destructor (Hàm hủy). Tự động dọn dẹp và giải phóng bộ nhớ (delete[] str) khi đối tượng kết thúc vòng đời, ngăn chặn rò rỉ bộ nhớ.

// void display() const;: Phương thức in nội dung chuỗi ra màn hình. Từ khóa const ở cuối cam kết hàm này sẽ không làm thay đổi dữ liệu của đối tượng.

// void changeFirstChar(char c);: Phương thức cho phép thay đổi ký tự đầu tiên của chuỗi, thường được dùng để kiểm chứng tính độc lập của bộ nhớ sau khi sao chép.
