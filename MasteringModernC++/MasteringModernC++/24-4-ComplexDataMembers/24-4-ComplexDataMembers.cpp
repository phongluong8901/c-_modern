#include <iostream>
#include <string>
using namespace std;

struct Employee
{
    string name;
    int age;
    double salary;
    string skills[3]; // Array inside the structure
};

int main()
{
    Employee emp1 = {"Alice", 28, 60000.0, {"C++", "Java", "Python"}};

    cout << "Employee Name: " << emp1.name << endl;
    cout << "Age: " << emp1.age << endl;
    cout << "Salary: $" << emp1.salary << endl;

    cout << "Skills: ";
    for (const auto &skill : emp1.skills)
    {
        cout << skill << " ";
    }
    cout << endl;

    return 0;
}

// or (const auto& skill : emp1.skills) có nghĩa là:

// "Duyệt qua từng phần tử trong mảng skills của emp1. Mỗi phần tử sẽ được đặt tên tạm thời là skill. Hãy truy cập trực tiếp vào phần tử gốc (dùng &) nhưng chỉ cho phép đọc dữ liệu, tuyệt đối không cho phép sửa đổi (dùng const)."

// /----
// . Bộ nhớ đã được cấp phát sẵn từ trước
// Khi bạn khai báo:

// C++

// struct Employee {
//     string skills[3]; // Mảng này đã nằm sẵn bên trong đối tượng emp1
// };
// Mảng skills với 3 phần tử (lần lượt là "C++", "Java", "Python") đã được tạo ra và lưu trữ sẵn trong bộ nhớ khi emp1 được khởi tạo. Không có vùng nhớ nào mới được tạo ra ở bước duyệt vòng lặp cả.

// 2. Cơ chế của const auto& skill
// Khi vòng lặp for (const auto& skill : emp1.skills) chạy:

// Không tạo ra vùng nhớ mới: Chương trình không tạo ra một biến tạm hay cấp phát một vùng nhớ mới để copy dữ liệu ra.

// Tạo ra một tham chiếu (bí danh): Biến skill chỉ đơn thuần là một cái tên đại diện (một tham chiếu) trỏ thẳng tới phần tử thực tế đang nằm trong mảng emp1.skills.

// Lượt đi qua từng phần tử sẽ diễn ra như sau:

// Lần lặp 1: skill trở thành tên gọi khác của phần tử thứ nhất ("C++"). Chương trình đọc giá trị tại địa chỉ của phần tử này và in ra màn hình.

// Lần lặp 2: skill chuyển sang trỏ (tham chiếu) trực tiếp tới phần tử thứ hai ("Java"). Chương trình đọc giá trị tại địa chỉ này và in ra.

// Lần lặp 3: skill trỏ trực tiếp tới phần tử thứ ba ("Python"). Chương trình đọc giá trị tại địa chỉ này và in ra.

// Tóm lại
// Không có vùng địa chỉ nào mới được tạo ra để chứa skill.

// skill chỉ là một con trỏ ngầm / tên đại diện giúp bạn đọc trực tiếp dữ liệu từ các ô nhớ đã có sẵn của mảng skills một cách an toàn (nhờ const) và trực tiếp (nhờ &).

//---
// 1. Nếu KHÔNG có dấu & (const auto skill)
// Cơ chế: Chương trình sẽ tạo ra một biến tạm tên là skill và sao chép (copy) từng phần tử của mảng vào biến tạm này trong mỗi lần lặp.
// 2. Nếu CÓ dấu & (const auto& skill)
// Cơ chế: Không có dữ liệu nào bị copy cả. Biến skill đóng vai trò là một tham chiếu (bí danh hay tên gọi khác) của phần tử gốc đang nằm trong mảng.
