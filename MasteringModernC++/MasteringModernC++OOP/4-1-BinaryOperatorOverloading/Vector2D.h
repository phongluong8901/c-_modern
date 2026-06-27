#pragma once
#include <iostream>
using namespace std;

class Vector2D
{
private:
    float x, y;

public:
    // Constructor
    Vector2D(float xCoord = 0, float yCoord = 0);

    // Overloading * operator to calculate dot product
    float operator*(const Vector2D &other) const;

    void display() const;
};

// 1. Thành phần private
// - float x, y: Đây là hai biến thành viên lưu trữ tọa độ của vectơ. Chúng được đặt ở phạm vi private để đóng gói dữ liệu, đảm bảo code bên ngoài không thể trực tiếp thay đổi tọa độ nếu không thông qua các phương thức của lớp.

// 2. Hàm tạo (Constructor)
// - Vector2D(float xCoord = 0, float yCoord = 0);: Hàm tạo có đối số mặc định.
// - Nếu bạn tạo vectơ mà không truyền giá trị (ví dụ: Vector2D v;), chương trình sẽ tự động gán x = 0 và y = 0.
// - Nếu bạn truyền giá trị (ví dụ: Vector2D v(4.0, 3.0);), nó sẽ gán tương ứng x = 4.0 và y = 3.0.

// 3. Nạp chồng toán tử (Operator Overloading)
// - float operator*(const Vector2D& other) const;: Đây là phương thức nạp chồng toán tử dấu sao (*).
// - Ý đồ của lập trình viên: Thay vì viết một hàm dài dòng như tinhTichVoHuong, việc nạp chồng toán tử * giúp bạn viết phép nhân hai vectơ một cách tự nhiên: v1 * v2.
// - Tham số const Vector2D& other: Truyền tham số thứ hai vào dưới dạng tham chiếu hằng (const reference) để tiết kiệm bộ nhớ (không phải copy đối tượng) và đảm bảo vectơ other không bị thay đổi trong quá trình tính toán.
// - Từ khóa const ở cuối hàm: Cam kết rằng phương thức này không làm thay đổi tọa độ (x, y) của vectơ gọi hàm (this).
