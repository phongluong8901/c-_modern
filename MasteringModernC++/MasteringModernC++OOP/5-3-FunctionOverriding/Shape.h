#pragma once
class Shape
{
public:
    void draw(); // Function Overriding Example

    void print(); // Method Hiding Example

    virtual void display();

    virtual void describe() final; // final Example: Cannot override
};

// 1. Thành phần public
// void draw();

// Khai báo một phương thức thông thường, chuẩn bị cho tình huống Ghi đè hàm tĩnh (Function Overriding). Nếu lớp con viết lại hàm này mà không có từ khóa virtual, nó sẽ bị ghi đè nhưng không đạt được tính đa hình.

// void print();

// Khai báo phương thức chuẩn bị cho tình huống Ẩn phương thức (Method Hiding). Khi lớp con định nghĩa lại hàm có cùng tên, nó sẽ ẩn đi hàm print() của lớp cha.

// virtual void display();

// Khai báo một hàm ảo (virtual function). Đây là nền tảng để đạt được Đa hình lúc chạy (Runtime Polymorphism), cho phép con trỏ của lớp cha gọi đúng phiên bản hàm của lớp con tại thời điểm thực thi.

// virtual void describe() final;

// Kết hợp giữa từ khóa virtual và final. Từ khóa final ở đây thông báo cho trình biên dịch rằng hàm này là phiên bản cuối cùng. Mọi lớp dẫn xuất (lớp con) thừa kế từ Shape đều không được phép ghi đè lại hàm describe(). Nếu lớp con cố tình ghi đè, trình biên dịch sẽ báo lỗi.
