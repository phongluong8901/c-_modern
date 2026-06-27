#pragma once

class Temperature
{
private:
    float celsius;

public:
    // Constructor
    Temperature(float temp = 0.0);

    // Overloading unary - operator to invert the temperature
    Temperature operator-() const;

    void display() const;
};

// 1. Phân tích file Header (.h)
// Temperature(float temp = 0.0);: Hàm tạo có đối số mặc định. Nếu bạn tạo đối tượng mà không truyền giá trị, nhiệt độ sẽ mặc định là 0.0.

// Temperature operator-() const;: Đây là nguyên mẫu của hàm nạp chồng toán tử -. Vì nó không nhận tham số nào bên trong ngoặc, trình biên dịch hiểu đây là toán tử một ngôi (tác động trực tiếp lên một đối tượng đứng ngay sau dấu trừ, ví dụ -t1).

// Từ khóa const ở cuối cam kết phương thức này không làm thay đổi giá trị nhiệt độ của đối tượng gọi nó.
