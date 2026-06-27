#include <iostream>
using namespace std;

struct Employee
{
    string name = "Unknown";
    int age = 18;
    double salary = 30000.0;
};

int main()
{
    Employee e1;                       // Default values
    Employee e2{"Alice", 25, 50000.0}; // Custom initialization

    cout << "e1: " << e1.name << ", " << e1.age << ", " << e1.salary << endl;
    cout << "e2: " << e2.name << ", " << e2.age << ", " << e2.salary << endl;
    return 0;
}

// Khi định nghĩa struct, bạn có thể gán sẵn các giá trị mặc định trực tiếp cho từng biến thành viên (name, age, salary).

// Nếu một đối tượng được tạo ra mà không cung cấp giá trị cụ thể cho các thành viên này, C++ sẽ tự động sử dụng các giá trị mặc định đã khai báo ở đây.
