#include <iostream>
#include <utility>
#include <string>
using namespace std;

void processString(const string &s)
{
    cout << "Lvalue reference called with: " << s << endl;
}

void processString(string &&s)
{
    cout << "Rvalue reference called with: " << s << endl;
}

void forwardString(const string &s)
{
    cout << "[forwardString: lvalue overload] Passing along..." << endl;
    processString(s); // stays as lvalue
}

void forwardString(string &&s)
{
    cout << "[forwardString: rvalue overload] Passing along..." << endl;
    processString(move(s)); // forces move
}

int main()
{
    string name = "Alice";
    forwardString(name);  // lvalue case
    forwardString("Bob"); // rvalue case
}

// Ký hiệu & và && trong đoạn code trên được dùng để chỉ Tham chiếu Lvalue (L-value Reference) và Tham chiếu Rvalue (R-value Reference). Đây là cơ chế giúp C++ phân biệt giữa biến thông thường và các giá trị tạm thời nhằm tối ưu hóa hiệu suất.

// 1. Phân tích ý nghĩa & và && trong hàm
// Tham chiếu Lvalue & (Dấu và đơn)

// Dùng để nhận vào các biến có tên tuổi, xác định và tồn tại lâu dài trong bộ nhớ (gọi là L-value, ví dụ như biến name).

// Khi truyền vào, chương trình sẽ làm việc trực tiếp với biến đó mà không tạo bản sao.

// Tham chiếu Rvalue && (Dấu và kép)

// Dùng để nhận vào các giá trị tạm thời, hằng số, hoặc các giá trị chuẩn bị bị hủy (gọi là R-value, ví dụ như chuỗi tạm "Bob").

// Nó cho phép hàm biết đây là đối tượng tạm, từ đó có thể "đánh cắp" tài nguyên (thông qua move) để tiết kiệm chi phí cấp phát bộ nhớ.

// 2. Diễn biến thực thi trong hàm main()
// Trường hợp L-value: forwardString(name);

// Biến name là một L-value. Nó được truyền vào hàm forwardString(const string& s).

// Bên trong hàm này, s tiếp tục được truyền tới processString(s). Vì s lúc này vẫn là L-value, hàm processString(const string& s) (bản &) được kích hoạt.

// Trường hợp R-value: forwardString("Bob");

// Chuỗi "Bob" là một giá trị tạm (R-value). Nó được truyền vào hàm forwardString(string&& s) (bản &&).

// Bên trong hàm này, để chuyển tiếp giá trị tạm đi tiếp, lập trình viên cần dùng lệnh processString(move(s));. Việc dùng move biến s thành R-value, kích hoạt hàm processString(string&& s) (bản &&).

// 3. Kết quả hiển thị trên màn hình
// Khi biên dịch và chạy chương trình, kết quả in ra sẽ chính xác theo từng bước như sau:

// Plaintext

// [forwardString: lvalue overload] Passing along...
// Lvalue reference called with: Alice
// [forwardString: rvalue overload] Passing along...
// Rvalue reference called with: Bob

//---
// 1. Ưu điểm tối ưu hóa hiệu suất (Move Semantics)
// Khi truyền biến bình thường (lvalue &): Chương trình hiểu đây là dữ liệu cần dùng lâu dài, nên nó sẽ truyền tham chiếu an toàn để tránh tạo bản sao tốn bộ nhớ.

// Khi truyền giá trị tạm (rvalue &&): Chương trình nhận biết được đây là đối tượng sắp bị hủy. Thay vì copy, nó cho phép hàm "đánh cắp" trực tiếp tài nguyên, giúp chương trình chạy nhanh hơn rất nhiều, đặc biệt là với các dữ liệu lớn như chuỗi, vector, hoặc đối tượng tự định nghĩa.
