#pragma once
#include <iostream>
using namespace std;

class Distance
{
private:
    int meters;

public:
    explicit Distance(int m);

    void show() const;
};

// #pragma once là một chỉ thị tiền xử lý (preprocessor directive) trong C và C++ được đặt ở đầu các file tiêu đề (header files, thường có đuôi .h hoặc .hpp).

// 1. Mục đích chính
// Công dụng duy nhất của nó là đảm bảo file tiêu đề chỉ được đưa vào (include) đúng một lần duy nhất bởi trình biên dịch trong suốt quá trình xây dựng (build) chương trình, ngay cả khi bạn vô tình #include nó nhiều lần ở các file khác nhau.

//---
// 1. Cơ chế hoạt động bình thường (không có explicit)
// Nếu một hàm tạo chỉ nhận đúng một tham số (như Distance(int m)), C++ sẽ mặc định cho phép chuyển đổi ngầm định (implicit conversion).

// Điều này có nghĩa là bạn có thể viết một dòng lệnh như: Distance d = 100;

// Trình biên dịch sẽ tự động hiểu ngầm và chuyển đổi số nguyên 100 thành một đối tượng Distance thông qua hàm tạo.

// 2. Tác dụng của từ khóa explicit
// Khi bạn thêm từ khóa explicit vào trước hàm tạo:

// C++

// explicit Distance(int m);
// Chặn chuyển đổi ngầm định: Nó cấm trình biên dịch tự động chuyển đổi kiểu dữ liệu. Bạn không thể viết Distance d = 100; được nữa (lệnh này sẽ gây lỗi biên dịch).

// Bắt buộc khởi tạo tường minh (direct initialization): Bạn phải gọi đích danh hàm tạo một cách rõ ràng bằng cú pháp: Distance d(100); hoặc Distance d{100};.
