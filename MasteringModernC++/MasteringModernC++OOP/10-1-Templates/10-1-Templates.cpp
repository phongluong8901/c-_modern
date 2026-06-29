#include <iostream>
#include <string>
using namespace std;

// =======================================================
// 1. Function Template (Generic Function)
// =======================================================
template <typename T>
T maximum(T a, T b)
{
    return (a > b) ? a : b;
}

// =======================================================
// 2. Function Template with different behavior
// =======================================================
template <typename T>
T multiply(T x, T y)
{
    return x * y;
}

// =======================================================
// 3. constexpr Template (C++17)
// =======================================================
template <typename T>
constexpr T cube(T value)
{
    return value * value * value;
}

// =======================================================
// 4. Explicit Instantiation Declaration
// =======================================================
// We explicitly request instantiations for int and double
template int multiply<int>(int, int);
template double multiply<double>(double, double);

// =======================================================
// Main Program
// =======================================================
int main()
{
    cout << "===== Templates in Action =====\n\n";

    // 1. Function Template (Implicit Instantiation)
    cout << "Max of 42 and 27 (int): " << maximum(42, 27) << endl;
    cout << "Max of 'A' and 'Z' (char): " << maximum('A', 'Z') << endl;
    cout << "Max of 3.14 and 2.71 (double): " << maximum(3.14, 2.71) << endl;

    cout << "\n---\n";

    // 2. multiply<T> function (Explicit vs Implicit Instantiation)
    cout << "Multiply integers (5 * 6): " << multiply(5, 6) << endl;        // implicit int
    cout << "Multiply doubles (2.5 * 4.0): " << multiply(2.5, 4.0) << endl; // implicit double

    // Explicit instantiation syntax at call site
    cout << "Multiply forced as int (7.9 * 2.2): "
         << multiply<int>(7.9, 2.2) << endl; // result is truncated to int

    cout << "\n---\n";

    // 3. constexpr Template Instantiation (C++17)
    constexpr int cubeInt = cube(3); // compile-time evaluation
    constexpr double cubeDouble = cube(1.5);
    cout << "Cube of 3 (constexpr int): " << cubeInt << endl;
    cout << "Cube of 1.5 (constexpr double): " << cubeDouble << endl;

    cout << "\n===== End of Demo =====\n";

    return 0;
}

// ===== Templates in Action =====

// Max of 42 and 27 (int): 42
// Max of 'A' and 'Z' (char): Z
// Max of 3.14 and 2.71 (double): 3.14

// ---
// Multiply integers (5 * 6): 30
// Multiply doubles (2.5 * 4.0): 10
// Multiply forced as int (7.9 * 2.2): 15

// ---
// Cube of 3 (constexpr int): 27
// Cube of 1.5 (constexpr double): 3.375

// ===== End of Demo =====

//---
// 1. Phân tích các Template trong code
// Khuôn mẫu tìm giá trị lớn nhất (maximum)
// C++

// template <typename T>
// T maximum(T a, T b) {
//     return (a > b) ? a : b;
// }
// Từ khóa template <typename T> báo cho trình biên dịch biết đây là một khuôn mẫu, trong đó T đại diện cho một kiểu dữ liệu bất kỳ (như int, double, char...).

// Khi bạn gọi maximum(42, 27), trình biên dịch sẽ tự động "sinh ra" (instantiation) một phiên bản hàm dành riêng cho số nguyên int.

// Khuôn mẫu tính tích (multiply)
// C++

// template <typename T>
// T multiply(T x, T y) {
//     return x * y;
// }
// Cho phép nhân hai giá trị cùng kiểu dữ liệu. Nếu bạn truyền tham số với kiểu tường minh như multiply<int>(7.9, 2.2), trình biên dịch sẽ ép các số thực 7.9 và 2.2 về dạng int trước khi thực hiện phép tính, dẫn đến kết quả bị cắt phần thập phân.

// Khuôn mẫu tính lập phương biên dịch tĩnh (cube)
// C++

// template <typename T>
// constexpr T cube(T value) {
//     return value * value * value;
// }
// Kết hợp giữa template và constexpr, cho phép tính toán kết quả ngay tại thời điểm biên dịch (compile-time) khi truyền vào các hằng số.

// 2. Khai báo khởi tạo tường minh (Explicit Instantiation)
// C++

// template int multiply<int>(int, int);
// template double multiply<double>(double, double);
// Lệnh này yêu cầu trình biên dịch tạo sẵn mã máy cho hàm multiply với kiểu int và double ngay từ khi biên dịch, ngay cả khi nó chưa được gọi đến ở bên trên. Kỹ thuật này thường dùng khi bạn viết thư viện để tăng tốc độ biên dịch hoặc tách rời file khai báo.
