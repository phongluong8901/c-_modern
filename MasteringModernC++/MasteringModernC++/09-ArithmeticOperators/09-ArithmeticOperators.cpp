#include <iostream>
using namespace std;

int main()
{
    // Integer arithmetic
    int a = 10, b = 3;
    cout << "Integer Arithmetic:\n";
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << " (Integer division)" << endl;
    cout << "a % b = " << (a % b) << " (Remainder)\n\n";

    // Floating-point arithmetic
    float x = 7.5f, y = 2.0f;
    cout << "Floating-Point Arithmetic:\n";
    cout << "x + y = " << (x + y) << endl;
    cout << "x - y = " << (x - y) << endl;
    cout << "x * y = " << (x * y) << endl;
    cout << "x / y = " << (x / y) << " (Floating-point division)\n\n";

    // Mixed operand Operations
    int num1 = 22;
    int num2 = 7;
    double result = num1 / num2;

    cout << "Integer Division:\n";
    cout << "num1 / num2 = " << result << endl;

    result = static_cast<double>(num1) / num2;
    cout << "Floating-point Division:\n";
    cout << "static_cast<double>(num1) / num2 = " << result << endl;

    // Demonstrating increment and decrement
    int count = 5;
    cout << "Initial count = " << count << endl;
    cout << "Post-increment count++ = " << count++ << endl; // returns then increments
    cout << "After post-increment, count = " << count << endl;
    cout << "Pre-increment ++count = " << ++count << endl; // increments then returns

    cout << "Post-decrement count-- = " << count-- << endl;
    cout << "After post-decrement, count = " << count << endl;
    cout << "Pre-decrement --count = " << --count << endl;

    return 0;
}

//--- (a+b)
// Việc đặt biểu thức (a + b) vào bên trong cặp ngoặc đơn là bắt buộc trong trường hợp này để chương trình tính toán và in ra kết quả chính xác. Nếu không có ngoặc đơn, kết quả xuất ra màn hình sẽ bị sai lệch hoàn toàn.

// Nguyên nhân: Độ ưu tiên của toán tử (Operator Precedence)
// Trong C++, toán tử dịch trái << dùng để xuất dữ liệu ra màn hình (kết nối với cout) cũng có một thứ tự ưu tiên.

// Nếu bạn viết không có ngoặc đơn như thế này:

// C++

// cout << "a + b = " << a + b << endl;
// Trình biên dịch sẽ hiểu và thực hiện theo thứ tự ưu tiên của toán tử số học và toán tử dịch dòng:

// Nó thực hiện phần cout << "a + b = " << a trước.

// Sau khi in chuỗi và biến a xong, nó mới lấy kết quả đó cộng tiếp cho b. Điều này vi phạm hoàn toàn logic bạn muốn thể hiện (muốn cộng a và b lại trước rồi mới in ra).

//--- result = static_cast<double>(num1) / num2;
// Đoạn code result = static_cast<double>(num1) / num2; là một kỹ thuật ép kiểu tường minh (explicit type casting) trong C++ nhằm thực hiện phép chia lấy số thực (chia có dư/phần thập phân) thay vì phép chia nguyên.

// Giải thích chi tiết cơ chế hoạt động
// Giả sử theo như code của bạn, num1 = 22 và num2 = 7.

// static_cast<double>(num1):

// Trình biên dịch sẽ tạm thời chuyển đổi giá trị của biến num1 từ kiểu int (22) sang kiểu số thực double (22.0).

// Bước này không làm thay đổi kiểu dữ liệu thực sự của biến num1 ở các dòng code bên dưới, nó chỉ tạo ra một bản sao mang kiểu double cho phép tính này.

// Phép chia 22.0 / 7:

// Khi một toán tử chia / có một vế là số thực (double), C++ sẽ tự động thực hiện phép chia số thực (floating-point division).

// Nó không cắt bỏ phần thập phân như phép chia số nguyên nữa, mà sẽ tính toán chính xác.

// Kết quả của 22.0 / 7 sẽ ra một số thực là khoảng 3.142857....

// Gán giá trị vào result:

// Giá trị số thực vừa tính được sẽ gán vào biến result (vốn được khai báo là double từ trước), giữ lại được toàn bộ độ chính xác của phần thập phân.

//--- ++count
// Đoạn code ++count; là toán tử tăng trước (pre-increment) trong C++. Lệnh này có nghĩa là tăng giá trị của biến count lên 1 đơn vị, sau đó mới trả về giá trị mới của biến đó để sử dụng trong biểu thức.

// Cơ chế hoạt động
// ++ (tiền tố): Đứng trước tên biến, yêu cầu thực hiện cộng 1 ngay lập tức vào ô nhớ của count.

// count: Tên biến cần tăng giá trị.

// Nếu count ban đầu có giá trị là 5:

// Biến count được cộng thêm 1, trở thành 6.

// Trả về giá trị 6 cho biểu thức chứa nó.
