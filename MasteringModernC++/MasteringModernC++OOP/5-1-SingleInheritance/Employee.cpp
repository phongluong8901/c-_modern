#include "Employee.h"
#include <iostream>
#include <string>

using namespace std;

// Constructor
Employee::Employee(const string &empName, double empSalary, const string &empID)
    : name(empName), salary(empSalary), employeeID(empID)
{
    cout << "Employee Constructor: " << name << " created." << endl;
}

// Public method to display base class details
void Employee::showEmployeeDetails() const
{
    cout << "Employee Name: " << name << endl;
    cout << "Salary: " << salary << endl;
    // Private member 'employeeID' can only be displayed here
    cout << "Employee ID: " << employeeID << endl;
}

// Destructor
Employee::~Employee()
{
    cout << "Employee Destructor: " << name << " destroyed." << endl;
}

// 1. Định nghĩa Constructor (Hàm tạo)
// C++

// Employee::Employee(const string& empName, double empSalary, const string& empID)
//     : name(empName), salary(empSalary), employeeID(empID) {
//     cout << "Employee Constructor: " << name << " created." << endl;
// }
// Danh sách khởi tạo (: name(empName), salary(empSalary), employeeID(empID)): Gán trực tiếp giá trị từ các tham số truyền vào cho ba biến thành viên ngay tại thời điểm cấp phát bộ nhớ. Đây là cách viết tối ưu hiệu năng trong C++.

// Thân hàm: In ra màn hình thông báo Employee Constructor: [Tên nhân viên] created. để bạn dễ dàng theo dõi thời điểm đối tượng được tạo thành công trên bộ nhớ.

// 2. Phương thức hiển thị thông tin
// C++

// void Employee::showEmployeeDetails() const {
//     cout << "Employee Name: " << name << endl;
//     cout << "Salary: " << salary << endl;
//     cout << "Employee ID: " << employeeID << endl;
// }
// Nhiệm vụ: In lần lượt các thông tin name, salary và employeeID ra màn hình.

// Truy cập thành phần riêng tư: Vì hàm này nằm bên trong lớp Employee, nó được toàn quyền truy cập biến employeeID (vốn đang được khai báo ở phạm vi private).

// Từ khóa const ở cuối hàm: Cam kết phương thức này chỉ đọc dữ liệu để in ra, tuyệt đối không làm thay đổi hay sửa đổi bất kỳ thuộc tính nào của nhân viên.

// 3. Định nghĩa Destructor (Hàm hủy)
// C++

// Employee::~Employee() {
//     cout << "Employee Destructor: " << name << " destroyed." << endl;
// }
// Nhiệm vụ: Dọn dẹp bộ nhớ và tài nguyên khi đối tượng kết thúc vòng đời (ra khỏi phạm vi hoạt động hoặc bị xóa).

// Thân hàm in ra thông báo Employee Destructor: [Tên nhân viên] destroyed. giúp bạn nhận biết chính xác thời điểm đối tượng bị hủy.
