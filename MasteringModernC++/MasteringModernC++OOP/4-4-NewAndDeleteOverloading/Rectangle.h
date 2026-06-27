#pragma once

class Rectangle
{
private:
    double length;
    double width;

public:
    // Constructor
    Rectangle(double l = 1.0, double w = 1.0);

    // Overloading new operator
    void *operator new(size_t size);

    // Overloading delete operator
    void operator delete(void *p);

    // Explicit conversion operator to double (area)
    explicit operator double() const;

    void display() const;
};

// 1. Thành phần private
// double length, width;: Các biến thành viên lưu trữ chiều dài và chiều rộng của hình chữ nhật, được đóng gói cẩn thận để tránh truy cập trực tiếp từ bên ngoài.

// 2. Hàm tạo (Constructor)
// Rectangle(double l = 1.0, double w = 1.0);: Hàm tạo với tham số mặc định. Nếu khởi tạo Rectangle r;, các kích thước sẽ mặc định là 1.0.

// 3. Nạp chồng toán tử new và delete
// void* operator new(size_t size);: Nạp chồng toán tử new để can thiệp vào quá trình cấp phát bộ nhớ cho đối tượng.

// Kiểu trả về là void* và nhận tham số size_t size (kích thước tính bằng byte của đối tượng cần cấp phát).

// void operator delete(void* p);: Nạp chồng toán tử delete để can thiệp vào quá trình giải phóng bộ nhớ.

// Nhận con trỏ void* p trỏ đến vùng nhớ cần thu hồi.

// Lưu ý: Việc nạp chồng các toán tử này thường được áp dụng khi bạn muốn tối ưu hóa bộ nhớ, sử dụng các pool bộ nhớ riêng (custom memory pools) thay vì dùng bộ nhớ heap mặc định của hệ điều hành.
