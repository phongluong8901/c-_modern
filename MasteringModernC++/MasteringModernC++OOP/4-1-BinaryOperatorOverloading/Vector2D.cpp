#include "Vector2D.h"
#include <iostream>
using namespace std;

// Constructor
Vector2D::Vector2D(float xCoord, float yCoord) : x(xCoord), y(yCoord) {}

// Overloading * operator to calculate dot product
float Vector2D::operator*(const Vector2D &other) const
{
    return (this->x * other.x) + (this->y * other.y);
}

void Vector2D::display() const
{
    cout << "(" << x << ", " << y << ")" << endl;
}

// 1. Định nghĩa Constructor (Hàm tạo)
// - Vector2D::Vector2D(float xCoord, float yCoord) : x(xCoord), y(yCoord) {}
// - Nhiệm vụ: Khởi tạo giá trị cho hai biến thành viên x và y của đối tượng vừa được tạo.
// - Danh sách khởi tạo (: x(xCoord), y(yCoord)): Gán trực tiếp giá trị cho x và y ngay tại thời điểm cấp phát bộ nhớ, giúp tối ưu hiệu năng so với việc gán giá trị bên trong thân hàm. Thân hàm {} để trống vì không cần làm thêm thao tác nào khác.

// 2. Cài đặt Nạp chồng toán tử * (Tích vô hướng)
// - float Vector2D::operator*(const Vector2D& other) const { return (this->x * other.x) + (this->y * other.y); }
// - Công thức toán học: Phép nhân hai vectơ (dot product) được tính bằng tổng tích các tọa độ tương ứng: (x1 * x2) + (y1 * y2).
// - this->x: Đại diện cho tọa độ x của vectơ gọi hàm (ví dụ: v1 trong v1 * v2).
// - other.x: Đại diện cho tọa độ x của vectơ truyền vào (ví dụ: v2).
// - Từ khóa const ở cuối hàm: Cam kết phương thức này chỉ đọc dữ liệu, tuyệt đối không làm thay đổi tọa độ x và y của vectơ gọi hàm (this).

// 3. Phương thức display()
// - void Vector2D::display() const { cout << "(" << x << ", " << y << ")" << endl; }
// - Nhiệm vụ: In tọa độ của vectơ ra màn hình theo định dạng (x, y).
// - Từ khóa const ở cuối hàm: Khẳng định hàm này chỉ dùng để xuất dữ liệu ra màn hình, không làm thay đổi trạng thái hay giá trị của vectơ.

//---
// 1. this->x (hoặc viết tắt là x)
// Đại diện cho tọa độ x của vectơ gọi hàm (chính là vectơ đứng bên trái dấu *).

// Trong ngữ cảnh v1 * v2, this chính là địa chỉ của v1.

// Do đó, this->x chính là tọa độ x của v1 (có giá trị là 4.0).

// 2. other.x
// Đại diện cho tọa độ x của vectơ được truyền vào (chính là vectơ đứng bên phải dấu *).

// Trong ngữ cảnh v1 * v2, v2 được truyền vào hàm thông qua tham số const Vector2D& other.

// Do đó, other chính là v2, và other.x chính là tọa độ x của v2 (có giá trị là 2.0).