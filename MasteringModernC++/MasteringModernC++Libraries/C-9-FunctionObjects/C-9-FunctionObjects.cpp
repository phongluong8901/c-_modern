#include <iostream>
#include <functional>
#include <tuple>
#include <string>
using namespace std;

// A regular free function
double divide(double a, double b)
{
    return b != 0 ? a / b : 0.0;
}

// A functor
struct Power
{
    double operator()(double base, int exp) const
    {
        double result = 1;
        for (int i = 0; i < exp; i++)
            result *= base;
        return result;
    }
};

// A class with member functions
class Greeter
{
public:
    string prefix;
    Greeter(string p) : prefix(p) {}

    void say(const string &name) const
    {
        cout << prefix << ", " << name << "!" << endl;
    }
};

int main()
{

    cout << "--- free function calls  ---" << endl;
    cout << "10.0 / 2.0 = " << divide(10.0, 2.0) << endl;

    Power powObj;

    cout << "3.0 ^ 4 = " << powObj(3.0, 4) << endl;

    // --- std::function ---
    cout << "--- std::function ---" << endl;
    std::function<double(double, double)> func1 = divide;
    cout << "10 / 2 = " << func1(10, 2) << endl;

    std::function<double(double, int)> func2 = powObj;
    cout << "3^4 = " << func2(3, 4) << endl;

    // --- std::bind ---
    cout << "\n--- std::bind ---" << endl;
    // Pre-bind denominator as 5
    auto divBy5 = std::bind(divide, std::placeholders::_1, 5.0);
    cout << "20 / 5 = " << divBy5(20) << endl;

    // Pre-bind both arguments for power calculation
    auto cubeOf2 = std::bind(powObj, 2.0, 3);
    cout << "2^3 = " << cubeOf2() << endl;

    // --- std::invoke ---
    cout << "\n--- std::invoke ---" << endl;
    // Free function
    cout << "15 / 3 = " << std::invoke(divide, 15.0, 3.0) << endl;

    // Member function
    Greeter g("Welcome");
    std::invoke(&Greeter::say, &g, "Alice");

    // --- std::apply ---
    cout << "\n--- std::apply ---" << endl;
    tuple<double, double> args1(50.0, 10.0);
    cout << "50 / 10 = " << std::apply(divide, args1) << endl;

    tuple<double, int> args2(5.0, 2);
    cout << "5^2 = " << std::apply(powObj, args2) << endl;

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất trực quan về các tiện ích Callable (Đối tượng có thể gọi) trong Thư viện Mẫu Chuẩn (STL), bao gồm std::function, std::bind, std::invoke, và std::apply. Đây là các công cụ đắc lực giúp lập trình tổng quát (generic programming) và xử lý hàm linh hoạt trong C++ hiện đại.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Hàm tự do (Free Function) và Functor (Đối tượng hàm)
// Hàm tự do: divide là một hàm truyền thống nhận hai tham số và trả về kết quả.

// Functor: Power là một struct nạp chồng toán tử gọi hàm operator(). Điều này cho phép một đối tượng (powObj) được gọi y hệt như một hàm thông thường: powObj(3.0, 4).

// 2. std::function (Trình bao bọc hàm đa hình)
// C++

// std::function<double(double, double)> func1 = divide;
// std::function<double(double, int)> func2 = powObj;
// std::function là một lớp bao bọc đa hình có thể lưu trữ, sao chép và gọi bất kỳ thực thể nào có thể gọi được (hàm thường, lambda, functor, v.v.) có cùng chữ ký (signature) kiểu trả về và tham số.

// Nó giúp chuẩn hóa các đối tượng gọi khác nhau thành một kiểu dữ liệu duy nhất, rất hữu ích khi cần lưu trữ các hàm trong container hoặc chuyển làm đối số callback.

// 3. std::bind (Ràng buộc đối số)
// C++

// auto divBy5 = std::bind(divide, std::placeholders::_1, 5.0);
// auto cubeOf2 = std::bind(powObj, 2.0, 3);
// std::bind cho phép bạn tạo ra một đối tượng gọi mới bằng cách cố định trước một số đối số của hàm ban đầu hoặc thay đổi thứ tự đối số.

// std::placeholders::_1: Đại diện cho đối số đầu tiên sẽ được truyền vào khi gọi divBy5(20). Số 20 sẽ được ánh xạ vào vị trí này, trong khi tham số thứ hai được cố định vĩnh viễn là 5.0.

// Với cubeOf2(), cả hai đối số đều được cố định, biến nó thành một hàm không có tham số (nullary function).

// 4. std::invoke (Giao diện gọi thống nhất - C++17)
// C++

// std::invoke(divide, 15.0, 3.0);
// std::invoke(&Greeter::say, &g, "Alice");
// std::invoke cung cấp một giao diện thống nhất để gọi bất kỳ thứ gì có thể gọi được.

// Điểm ưu việt của nó là hỗ trợ liền mạch cả con trỏ hàm, functor, lambda, và con trỏ tới các phương thức thành viên của lớp (&Greeter::say), giúp bạn viết các template xử lý đa năng mà không cần phân biệt cú pháp gọi hàm thông thường hay gọi phương thức đối tượng.

// 5. std::apply (Gọi hàm với đối số đóng gói trong Tuple - C++17)
// C++

// tuple<double, double> args1(50.0, 10.0);
// std::apply(divide, args1);
// std::apply nhận vào một thực thể có thể gọi và một đối tượng std::tuple.

// Nó sẽ tự động "bung" (unpack) các phần tử bên trong tuple ra để làm đối số truyền vào hàm theo đúng thứ tự, giải quyết bài toán phức tạp khi các tham số đầu vào được lưu trữ động trong cấu trúc tuple.
