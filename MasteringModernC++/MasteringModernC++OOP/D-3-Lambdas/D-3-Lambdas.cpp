#include <iostream>
#include <string>
using namespace std;

int main()
{
    // ==============================
    // 1. Lambda with no parameters
    // ==============================
    auto sayHi = []()
    {
        cout << "Hi there! I'm a lambda with no parameters." << endl;
    };
    sayHi(); // Calling the lambda

    // ==============================
    // 2. Lambda with parameters
    // ==============================
    auto concatenate = [](const string &first, const string &second)
    {
        return first + " " + second;
    };

    cout << "Concatenated string: "
         << concatenate("Modern", "C++") << endl;

    // ==============================
    // 3. Lambda with explicit return type
    // ==============================
    auto divide = [](int a, int b) -> double
    {
        if (b == 0)
        {
            return 0.0; // avoid division by zero
        }
        return static_cast<double>(a) / b;
    };

    cout << "Division result (10 / 3): " << divide(10, 3) << endl;
    cout << "Division result (10 / 0): " << divide(10, 0) << endl;

    return 0;
}

// Đoạn mã C++ bạn vừa chia sẻ minh họa rất trực quan về Lambda Expression (Biểu thức Lambda), một tính năng cực kỳ mạnh mẽ được giới thiệu từ C++11. Lambda cho phép bạn định nghĩa các hàm ẩn danh (không có tên) ngay tại chỗ, giúp mã nguồn ngắn gọn và dễ bảo trì hơn.

// Cú pháp []: Đây là phần mở đầu của biểu thức lambda, được gọi là capture clause (mệnh đề bắt giữ). Nó dùng để bắt giữ các biến từ phạm vi bên ngoài (sẽ đề cập ở các phần nâng cao hơn). Ở đây [] để trống nghĩa là không bắt giữ gì cả.

// (): Danh sách tham số, do không có tham số nào nên có thể viết là []() { ... } hoặc rút gọn thành [] { ... }.

// auto sayHi: Trình biên dịch sẽ tự động suy diễn kiểu dữ liệu của biến sayHi (thực chất là một đối tượng hàm ẩn danh).

// 1. Lambda with no parameters (Lambda không có tham số)
// C++

// auto sayHi = []() {
//     cout << "Hi there! I'm a lambda with no parameters." << endl;
// };
// sayHi();
// Cú pháp []: Đây là phần mở đầu của biểu thức lambda, được gọi là capture clause (mệnh đề bắt giữ). Nó dùng để bắt giữ các biến từ phạm vi bên ngoài (sẽ đề cập ở các phần nâng cao hơn). Ở đây [] để trống nghĩa là không bắt giữ gì cả.

// (): Danh sách tham số, do không có tham số nào nên có thể viết là []() { ... } hoặc rút gọn thành [] { ... }.

// auto sayHi: Trình biên dịch sẽ tự động suy diễn kiểu dữ liệu của biến sayHi (thực chất là một đối tượng hàm ẩn danh).

// 2. Lambda with parameters (Lambda có tham số)
// C++

// auto concatenate = [](const string& first, const string& second) {
//     return first + " " + second;
// };

// cout << "Concatenated string: " << concatenate("Modern", "C++") << endl;
// Tham số đầu vào: Các tham số được đặt trong ngoặc tròn (const string& first, const string& second) hoạt động y hệt như hàm thông thường.

// Tự động suy diễn kiểu trả về: Trình biên dịch C++ tự động nhận biết kiểu trả về của lambda này là std::string dựa trên câu lệnh return, do đó bạn không cần phải khai báo kiểu trả về tường minh.

// 3. Lambda with explicit return type (Lambda có khai báo tường minh kiểu trả về)
// C++

// auto divide = [](int a, int b) -> double {
//     if (b == 0) {
//         return 0.0;
//     }
//     return static_cast<double>(a) / b;
// };
// Trailing return type -> double: Trong một số trường hợp phức tạp (ví dụ: thân hàm có nhiều nhánh trả về các kiểu khác nhau hoặc để code rõ ràng hơn), bạn có thể chỉ định trực tiếp kiểu trả về bằng cú pháp -> kiểu_dữ_liệu ngay sau danh sách tham số.

// static_cast<double>(a): Ép kiểu a sang double trước khi chia để đảm bảo kết quả phép chia trả về số thập phân thay vì bị cắt phần nguyên.
