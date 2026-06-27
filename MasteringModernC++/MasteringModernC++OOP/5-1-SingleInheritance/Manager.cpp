#include "Manager.h"
#include <iostream>
using namespace std;

// Constructor
Manager::Manager(const string &mgrName, double mgrSalary,
                 const string &mgrID, const string &dept)
    : Employee(mgrName, mgrSalary, mgrID), department(dept)
{
    cout << "Manager Constructor: " << name << " manages " << department << " department." << endl;
}

// Public method to display manager details
void Manager::showManagerDetails() const
{
    cout << "Manager Name: " << name << endl;     // Public member: Accessible
    cout << "Manager Salary: " << salary << endl; // Protected member: Accessible in derived class
    cout << "Department: " << department << endl;
    // cout << employeeID << endl;                         // Error: Private member is NOT accessible here
}

// Destructor
Manager::~Manager()
{
    cout << "Manager Destructor: " << name << " destroyed." << endl;
}

// 1. Định nghĩa Constructor (Hàm tạo)
// C++

// Manager::Manager(const string& mgrName, double mgrSalary,
//                  const string& mgrID, const string& dept)
//     : Employee(mgrName, mgrSalary, mgrID), department(dept) {
//     cout << "Manager Constructor: " << name << " manages " << department << " department." << endl;
// }
// Danh sách khởi tạo (: Employee(...)): Vì Manager là lớp con, nó bắt buộc phải gọi tường minh Constructor của lớp cha (Employee) để truyền các tham số mgrName, mgrSalary, và mgrID lên trước. Sau đó, nó mới khởi tạo thuộc tính riêng department(dept).

// Thân hàm: In ra thông báo cho biết đối tượng quản lý phòng ban nào đã được tạo thành công trên bộ nhớ.

// 2. Phương thức hiển thị thông tin
// C++

// void Manager::showManagerDetails() const {
//     cout << "Manager Name: " << name << endl;
//     cout << "Manager Salary: " << salary << endl;
//     cout << "Department: " << department << endl;
// }
// Truy cập thành phần public (name): Được phép truy cập bình thường vì name là thuộc tính công khai của lớp cha.

// Truy cập thành phần protected (salary): Được phép truy cập vì salary là thuộc tính được bảo vệ, cho phép lớp con kế thừa và sử dụng trực tiếp.

// Truy cập thành phần private (bị cấm): Dòng chú thích // cout << employeeID << endl; cố tình đặt vào để nhắc nhở rằng lớp con hoàn toàn không có quyền chạm tới biến employeeID (vốn là private của lớp Employee). Nếu bỏ chú thích, trình biên dịch sẽ báo lỗi ngay lập tức.

// Từ khóa const ở cuối hàm: Cam kết phương thức này chỉ đọc dữ liệu, không làm thay đổi bất kỳ thuộc tính nào của đối tượng quản lý.

// 3. Định nghĩa Destructor (Hàm hủy)
// C++

// Manager::~Manager() {
//     cout << "Manager Destructor: " << name << " destroyed." << endl;
// }
// Nhiệm vụ: Dọn dẹp tài nguyên của lớp Manager khi đối tượng kết thúc vòng đời. Khi một đối tượng lớp con bị hủy, nó sẽ gọi Destructor của lớp con trước, sau đó mới tự động gọi tiếp Destructor của lớp cha (Employee).
