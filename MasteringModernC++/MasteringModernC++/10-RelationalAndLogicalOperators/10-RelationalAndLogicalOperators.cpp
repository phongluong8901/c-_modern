#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // Relational Operators
    int a = 10, b = 20;
    cout << "Relational Operators:\n";
    cout << "a == b: " << (a == b) << endl; // false (0)
    cout << "a != b: " << (a != b) << endl; // true (1)
    cout << "a < b: " << (a < b) << endl;   // true (1)
    cout << "a > b: " << (a > b) << endl;   // false (0)
    cout << "a <= b: " << (a <= b) << endl; // true (1)
    cout << "a >= b: " << (a >= b) << endl; // false (0)

    cout << "\nCharacter Comparison (using ASCII values):\n";
    char x = 'A';                         // ASCII 65
    char y = 'B';                         // ASCII 66
    cout << "x < y: " << (x < y) << endl; // true (1)

    // Logical Operators
    cout << "\nLogical Operators:\n";
    int age = 25;
    bool hasID = true;

    cout << "(age > 18 && hasID): " << (age > 18 && hasID) << endl; // true
    cout << "(age < 18 || hasID): " << (age < 18 || hasID) << endl; // true
    cout << "!(hasID): " << (!hasID) << endl;                       // false

    // Floating-Point Precision Issue
    cout << "\nFloating-Point Precision Issue:\n";
    double f = 0.1 + 0.2;
    cout << fixed << setprecision(20);
    cout << "0.1 + 0.2 == 0.3? " << " f = " << f << " f == 0.3 is " << (f == 0.3) << endl; // May output 0 (false)

    // Short-Circuit Evaluation
    cout << "\nShort-Circuit Evaluation:\n";
    int p = 5, q = 10;

    cout << "(p > 0 && q++ > 5): " << (p > 0 && q++ > 5) << endl; // true, q becomes 11
    cout << "q after first check: " << q << endl;

    cout << "(p < 0 && q++ > 5): " << (p < 0 && q++ > 5) << endl; // false, q not incremented
    cout << "q after second check: " << q << endl;

    // Combining Relational and Logical Operators
    cout << "\nCombining Relational and Logical Operators:\n";
    int m = 10, n = 20, o = 30;
    cout << "(m < n && n < o): " << ((m < n) && (n < o)) << endl; // true
    cout << "(m > n || n < o): " << ((m > n) || (n < o)) << endl; // true

    return 0;
}

//--- (age > 18 && hasID)
// Đoạn code (age > 18 && hasID) là một biểu thức sử dụng toán tử logic VÀ (AND) trong C++.

// Lệnh này có nghĩa là kiểm tra xem: "Tuổi có lớn hơn 18 VÀ có mang theo ID hay không?". Kết quả của biểu thức này sẽ chỉ trả về true (đúng/1) khi cả hai điều kiện đều thỏa mãn.

// Cơ chế hoạt động chi tiết
// Theo như code bạn khai báo ở phía trên:

// age = 25

// hasID = true (tương đương với giá trị 1)

// Chúng ta phân tích từng vế:

// age > 18: 25 lớn hơn 18, vậy điều kiện này đúng (true).

// hasID: Biến này đang mang giá trị true.

//--- cout << fixed << setprecision(20);
// Giải thích chi tiết từng thành phần
// cout: Đối tượng xuất chuẩn dùng để in dữ liệu ra màn hình.

// fixed: Cờ định dạng (thuộc thư viện <iostream>) buộc trình biên dịch in số thực dưới dạng thập phân thông thường (ví dụ: 0.300000...), thay vì tự động chuyển sang ký hiệu khoa học (nhung nhăng kiểu 3e-01) khi số quá nhỏ hoặc quá lớn.

// setprecision(20): Hàm định dạng (thuộc thư viện <iomanip>) thiết lập số lượng chữ số muốn hiển thị ở phần thập phân. Ở đây con số là 20, nghĩa là yêu cầu in ra đúng 20 chữ số đằng sau dấu phẩy.
