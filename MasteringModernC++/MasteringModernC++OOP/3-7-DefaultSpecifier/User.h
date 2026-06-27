#pragma once
#include <iostream>
using namespace std;

class User
{
private:
    string username;

public:
    User() = default; // Compiler-generated default constructor

    User(const string &name);

    void display() const;
};

// Đoạn code bạn vừa chia sẻ minh họa cách sử dụng từ khóa = default để yêu cầu trình biên dịch tự động sinh ra Default Constructor (Hàm tạo mặc định), ngay cả khi lớp của bạn đã có một hàm tạo khác (Hàm tạo có tham số).

// 1. Cơ chế của Default Constructor khi dùng = default
// Quy tắc của C++: Nếu bạn không tự định nghĩa bất kỳ hàm tạo nào, trình biên dịch sẽ tự động cung cấp một hàm tạo mặc định ngầm. Tuy nhiên, nếu bạn đã viết một hàm tạo nhận tham số (như User(const string& name)), trình biên dịch sẽ hủy bỏ hàm tạo mặc định đó.

// Vấn đề: Lúc này, nếu bạn muốn tạo một đối tượng rỗng như User u1;, chương trình sẽ báo lỗi.

// Giải pháp: Thêm = default giúp bạn chủ động yêu cầu trình biên dịch giữ lại hoặc tạo ra hàm tạo mặc định một cách rõ ràng, sạch sẽ mà không cần phải viết thân hàm trống rỗng {}.

//---
// 2. Diễn biến trong hàm main()
// User u1;

// Gọi hàm tạo mặc định (User() = default).

// username được khởi tạo với giá trị mặc định của kiểu string (chuỗi rỗng).

// Khi gọi u1.display(), màn hình chỉ in chữ User:  mà không có tên phía sau.

// User u2("Alice");

// Gọi hàm tạo có tham số: User::User(const string& name) : username(name) {}.

// username được gán bằng "Alice".

// Khi gọi u2.display(), màn hình in ra User: Alice.