#pragma once
#include <string>
using namespace std;

class Employee
{
public:
    string name;

protected:
    double salary;

private:
    string employeeID;

public:
    // Constructor
    Employee(const string &empName, double empSalary, const string &empID);
    // Public method to display base class details
    void showEmployeeDetails() const;
    // Destructor
    ~Employee();
};

// Dưới đây là giải thích chi tiết về file Header (.h) khai báo lớp cơ sở Employee, tập trung vào các phạm vi truy cập (access specifiers) và vòng đời của đối tượng.

// 1. Các cấp độ truy cập (Access Specifiers)
// Lớp Employee minh họa rõ ràng ba từ khóa phân quyền truy cập trong lập trình hướng đối tượng:

// public: string name;

// Thành phần công khai. Bất kỳ đoạn code nào (dù bên trong lớp, lớp con, hay hàm main) đều có thể truy cập và thay đổi trực tiếp biến name.

// protected: double salary;

// Thành phần được bảo vệ. Chỉ có các phương thức bên trong lớp Employee và các lớp kế thừa nó (như lớp Manager) mới được phép truy cập. Code bên ngoài (như hàm main) không thể chạm vào biến này trực tiếp.

// private: string employeeID;

// Thành phần riêng tư. Chỉ duy nhất các phương thức bên trong lớp Employee mới có quyền truy cập. Lớp con hay code bên ngoài đều bị cấm truy cập.

// 2. Các phương thức thành viên
// Constructor: Employee(const string& empName, double empSalary, const string& empID);

// Hàm tạo nhận tham số, có nhiệm vụ khởi tạo giá trị cho nhân viên khi một đối tượng mới được tạo ra trong bộ nhớ.

// Phương thức: void showEmployeeDetails() const;

// Hàm dùng để in toàn bộ thông tin của nhân viên ra màn hình.

// Từ khóa const ở cuối cam kết hàm này chỉ đọc dữ liệu, tuyệt đối không làm thay đổi các thuộc tính của nhân viên.

// Destructor: ~Employee();

// Hàm hủy, được gọi tự động khi đối tượng nhân viên bị xóa khỏi bộ nhớ (kết thúc phạm vi hoạt động) để dọn dẹp tài nguyên.

//---
// Nguyên nhân và cách hoạt động
// Trong C++, các từ khóa phạm vi truy cập (public, protected, private) không bắt buộc phải xuất hiện một lần duy nhất hay theo một thứ tự cố định.

// Trình biên dịch C++ đọc code từ trên xuống dưới và gom nhóm các thành phần theo từ khóa phân quyền gần nhất.

// Bạn có thể chia nhỏ và đặt xen kẽ các từ khóa này bao nhiêu lần tùy thích để tổ chức code mạch lạc hơn.
