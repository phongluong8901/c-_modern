#pragma once
#include "Employee.h"

#include <string>
using namespace std;
class Manager : public Employee
{
private:
    string department;

public:
    // Constructor
    Manager(const string &mgrName, double mgrSalary, const string &mgrID, const string &dept);

    // Public method to display manager details
    void showManagerDetails() const;

    // Destructor
    ~Manager();
};

// 1. Khai báo Kế thừa
// C++

// class Manager : public Employee {
// Kế thừa công khai (: public Employee): Lớp Manager (lớp con/dẫn xuất) kế thừa toàn bộ các thuộc tính và phương thức dạng public và protected của lớp Employee (lớp cha/cơ sở).

// Nhờ đó, một đối tượng Manager sẽ tự động sở hữu các thuộc tính như name, salary và các phương thức của Employee mà không cần viết lại.

// 2. Thành phần riêng tư
// C++

// private:
//     string department;
// string department;: Thuộc tính riêng tư chỉ có ở lớp Manager, lưu trữ tên phòng ban mà người quản lý đó phụ trách. Code bên ngoài hoặc lớp cha (Employee) hoàn toàn không thể truy cập trực tiếp vào biến này.

// 3. Các phương thức thành viên
// Constructor: Manager(const string& mgrName, double mgrSalary, const string& mgrID, const string& dept);

// Hàm tạo nhận tham số, có nhiệm vụ khởi tạo đối tượng Manager. Nó sẽ nhận thông tin bao gồm tên, lương, mã nhân viên và phòng ban.

// Phương thức: void showManagerDetails() const;

// Hàm dùng để in thông tin quản lý ra màn hình.

// Từ khóa const ở cuối cam kết phương thức này chỉ dùng để xuất dữ liệu, tuyệt đối không làm thay đổi trạng thái hay thuộc tính của đối tượng.

// Destructor: ~Manager();

// Hàm hủy, được gọi tự động khi đối tượng Manager bị xóa khỏi bộ nhớ để dọn dẹp tài nguyên.
