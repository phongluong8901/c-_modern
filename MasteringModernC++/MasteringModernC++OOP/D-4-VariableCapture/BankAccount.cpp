#include "BankAccount.h"
#include <iostream>
using namespace std;

void BankAccount::showInfo()
{
    // Capture 'this' to access members
    auto info = [this]()
    {
        cout << "Account Holder: " << owner << ", Balance: $" << balance << endl;
    };
    info();
}

void BankAccount::deposit(double amount)
{
    // Capture 'this' to modify balance
    auto addMoney = [this, amount]()
    {
        balance += amount;
        cout << amount << " deposited. New Balance: $" << balance << endl;
    };
    addMoney();
}

// Đoạn mã C++ bạn vừa cung cấp minh họa cách sử dụng Capture this trong biểu thức Lambda để truy cập và chỉnh sửa các thành viên của lớp (private hoặc public) bên trong một phương thức.

// Giải thích chi tiết
// Mệnh đề bắt giữ [this]:
// Khi bạn viết [this], lambda sẽ bắt giữ con trỏ this của đối tượng hiện tại theo giá trị (by value). Điều này cho phép lambda truy cập trực tiếp vào tất cả các biến thành viên (owner, balance) và phương thức của lớp y hệt như khi bạn đang viết code trực tiếp bên trong lớp đó.

// Trong hàm showInfo():

// C++

// auto info = [this]() {
//     cout << "Account Holder: " << owner << ", Balance: $" << balance << endl;
// };
// info();
// Lambda info bắt giữ this để đọc giá trị của owner và balance nhằm in ra thông tin tài khoản một cách an toàn.

// Trong hàm deposit(double amount):

// C++

// auto addMoney = [this, amount]() {
//     balance += amount;
//     cout << amount << " deposited. New Balance: $" << balance << endl;
// };
// addMoney();
// Lambda addMoney bắt giữ cả this và tham số amount. Nó có quyền sửa đổi biến thành viên balance bằng cách cộng thêm amount và in ra số dư mới.

// Lưu ý quan trọng về Lambda và this
// Vòng đời của đối tượng: Vì lambda lưu con trỏ this, bạn cần đảm bảo đối tượng BankAccount không bị hủy trước khi lambda được thực thi (đặc biệt quan trọng nếu bạn truyền lambda này đi bất đồng bộ/asynchronous).

// Từ C++20 trở đi: Việc bắt giữ [this] sẽ không còn ngầm bắt giữ [*this] (bản sao của đối tượng) nữa. Nếu bạn muốn tạo bản sao của toàn bộ đối tượng để tránh việc đối tượng gốc bị thay đổi hoặc bị hủy, bạn có thể dùng cú pháp [*this].
