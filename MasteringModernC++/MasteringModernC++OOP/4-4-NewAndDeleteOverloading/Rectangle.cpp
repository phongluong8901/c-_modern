#include "Rectangle.h"
#include <iostream>
#include <cstdlib> // For malloc and free
using namespace std;

// Constructor

Rectangle::Rectangle(double l, double w) : length(l), width(w)
{
    cout << "Rectangle Created: " << length << " x " << width << endl;
}

// Overloading new operator
void *Rectangle::operator new(size_t size)
{
    cout << "Custom new called. Allocating " << size << " bytes." << endl;
    void *p = malloc(size);
    if (!p)
    {
        cout << "Memory allocation failed!" << endl;
        exit(1);
    }
    return p;
}

// Overloading delete operator
void Rectangle::operator delete(void *p)
{
    cout << "Custom delete called. Deallocating memory." << endl;
    free(p);
}

// Explicit conversion operator to double (area)
Rectangle::operator double() const
{
    return length * width;
}

void Rectangle::display() const
{
    cout << "Rectangle: " << length << " x " << width << endl;
}

// 1. Định nghĩa Constructor (Hàm tạo)
// C++

// Rectangle::Rectangle(double l, double w) : length(l), width(w) {
//     cout << "Rectangle Created: " << length << " x " << width << endl;
// }
// Nhiệm vụ: Khởi tạo giá trị cho length và width thông qua danh sách khởi tạo.

// Thêm câu lệnh cout bên trong thân hàm giúp bạn theo dõi chính xác thời điểm đối tượng được tạo ra trong bộ nhớ.

// 2. Nạp chồng toán tử new
// C++

// void* Rectangle::operator new(size_t size) {
//     cout << "Custom new called. Allocating " << size << " bytes." << endl;
//     void* p = malloc(size);
//     if (!p) {
//         cout << "Memory allocation failed!" << endl;
//         exit(1);
//     }
//     return p;
// }
// Can thiệp cấp phát: Thay vì sử dụng bộ nhớ mặc định của C++, toán tử này dùng hàm malloc(size) từ thư viện C để cấp phát vùng nhớ thô trên heap dựa theo kích thước (size) của lớp Rectangle.

// Kiểm tra an toàn: Nếu hàm malloc trả về con trỏ NULL (cấp phát thất bại), chương trình sẽ thông báo và thoát ngay lập tức bằng hàm exit(1).

// Trả về: Trỏ con trỏ kiểu void* về vùng nhớ vừa xin được.

// 3. Nạp chồng toán tử delete
// C++

// void Rectangle::operator delete(void* p) {
//     cout << "Custom delete called. Deallocating memory." << endl;
//     free(p);
// }
// Thu hồi bộ nhớ: Nhận vào con trỏ void* p trỏ tới đối tượng cần hủy, sau đó gọi hàm free(p) để trả lại vùng nhớ đó cho hệ điều hành, tránh gây rò rỉ bộ nhớ (memory leak).

// 4. Cài đặt toán tử Chuyển đổi kiểu sang double
// C++

// Rectangle::operator double() const {
//     return length * width;
// }
// Tính diện tích: Trả về tích của length và width (đại diện cho diện tích hình chữ nhật) khi đối tượng được ép kiểu sang double.

// Từ khóa const ở cuối: Cam kết phương thức này không làm thay đổi các kích thước của hình chữ nhật.

// 5. Phương thức display()
// C++

// void Rectangle::display() const {
//     cout << "Rectangle: " << length << " x " << width << endl;
// }
// Nhiệm vụ: In kích thước của hình chữ nhật ra màn hình, được gắn cờ const để đảm bảo an toàn dữ liệu.
