#pragma once
#include "Shape.h"
#include <string>
using namespace std;
class Circle : public Shape
{
public:
    // Overriding draw() function (but without virtual, it will not achieve polymorphism)
    void draw();

    // Method Hiding: Same function name but different parameter
    void print(const string &color);

    // Runtime Polymorphism with virtual
    void display() override;

    // Cannot override describe() because it is marked as final in the base class
    // void describe() override { ... } // This would cause a compile-time error
};

// 1. Kế thừa lớp Shape
// C++

// class Circle : public Shape
// Khai báo này cho biết lớp Circle (lớp con) kế thừa công khai từ lớp Shape (lớp cha), cho phép sử dụng và tùy chỉnh lại các phương thức giao diện public và protected.

// 2. Triển khai các phương thức thành viên
// void draw();

// Ghi đè phương thức tĩnh (Function Overriding). Lớp con định nghĩa lại hàm draw() của lớp cha. Tuy nhiên, vì bên lớp Shape không khai báo hàm này là virtual, việc ghi đè này sẽ không đạt được tính đa hình lúc chạy (Runtime Polymorphism) nếu gọi qua con trỏ lớp cha.

// void print(const string& color);

// Ẩn phương thức (Method Hiding). Mặc dù trùng tên với hàm print() bên lớp Shape, nhưng phiên bản này có tham số truyền vào khác biệt (const string& color). Kết quả là nó làm ẩn đi hoàn toàn hàm print() không tham số của lớp cha trong phạm vi của Circle.

// void display() override;

// Ghi đè hàm ảo chuẩn mực (Runtime Polymorphism). Từ khóa override giúp trình biên dịch kiểm tra xem hàm display() có thực sự đang ghi đè một hàm virtual của lớp cha hay không, đảm bảo tính đa hình hoạt động chính xác.

// // void describe() override { ... }

// Dòng chú thích minh họa lỗi biên dịch. Do hàm describe() bên lớp Shape được đánh dấu là final, lớp Circle bị cấm tuyệt đối việc ghi đè lại hàm này.
