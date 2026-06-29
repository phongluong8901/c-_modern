#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// =========================
// 1. Basic Functor
// =========================
class Adder
{
public:
    int operator()(int a, int b) const
    {
        return a + b; // behaves like a function that adds
    }
};

// =========================
// 2. Functor with Internal State
// =========================
class RunningTotal
{
private:
    int total = 0;

public:
    void operator()(int value)
    {
        total += value;
        cout << "Added " << value << ", running total = " << total << endl;
    }
};

// =========================
// 3. Customizable Functor
// Multiply each number by a fixed factor
// =========================
class Scaler
{
private:
    int factor;

public:
    explicit Scaler(int f) : factor(f) {}
    int operator()(int value) const
    {
        return value * factor;
    }
};

int main()
{
    cout << "=== 1. Basic Functor ===" << endl;
    Adder add;
    cout << "10 + 15 = " << add(10, 15) << endl;
    cout << endl;

    cout << "=== 2. Functor with Internal State ===" << endl;
    RunningTotal totalizer;
    totalizer(5);  // running total = 5
    totalizer(12); // running total = 17
    totalizer(8);  // running total = 25
    cout << endl;

    cout << "=== 3. Customizable Functor ===" << endl;
    Scaler doubleIt(2); // multiplier of 2
    Scaler tripleIt(3); // multiplier of 3

    cout << "Double 7 = " << doubleIt(7) << endl;
    cout << "Triple 7 = " << tripleIt(7) << endl;
    cout << endl;

    return 0;
}

// Đoạn mã C++ bạn vừa cung cấp minh họa rất trực quan về Functor (Đối tượng hàm). Đây là một khái niệm cốt lõi trong C++, cho phép một đối tượng (thể hiện của một lớp) hoạt động và được gọi giống như một hàm thông thường.

// 1. Basic Functor (Functor cơ bản)
// C++

// class Adder {
// public:
//     int operator()(int a, int b) const {
//         return a + b;
//     }
// };
// Bản chất: Lớp Adder định nghĩa lại toán tử gọi hàm operator(). Khi bạn tạo đối tượng add và gọi add(10, 15), C++ sẽ ngầm hiểu thực thi phương thức operator()(10, 15).

// Ưu điểm so với hàm thông thường: Functor có thể mang theo các đặc điểm của lập trình hướng đối tượng (kế thừa, đóng gói), điều mà con trỏ hàm hoặc hàm thuần túy không làm được.

// 2. Functor with Internal State (Functor có trạng thái nội bộ)
// C++

// class RunningTotal {
// private:
//     int total = 0;
// public:
//     void operator()(int value) {
//         total += value;
//         cout << "Added " << value << ", running total = " << total << endl;
//     }
// };
// Trạng thái nội bộ: Khác với một hàm thông thường (các biến cục bộ sẽ bị hủy sau khi hàm kết thúc), Functor là một đối tượng nên nó có các biến thành viên (private: int total = 0;).

// Hoạt động: Mỗi lần bạn gọi totalizer(5), totalizer(12), đối tượng vẫn giữ nguyên giá trị total được cộng dồn qua các lần gọi. Đây là điểm mạnh vượt trội của Functor so với con trỏ hàm.

// 3. Customizable Functor (Functor tùy biến cấu hình)
// C++

// class Scaler {
// private:
//     int factor;
// public:
//     explicit Scaler(int f) : factor(f) {}
//     int operator()(int value) const {
//         return value * factor;
//     }
// };
// Khởi tạo linh hoạt: Functor cho phép bạn truyền các tham số cấu hình thông qua hàm tạo (Constructor).

// Trong main(), bạn tạo hai đối tượng riêng biệt là doubleIt (nhân 2) và tripleIt (nhân 3). Cấu hình này được lưu giữ vĩnh viễn trong thuộc tính factor của từng đối tượng, giúp mã nguồn của bạn trở nên rõ ràng, module hóa cao và dễ dàng sử dụng trong các thuật toán của thư viện chuẩn (ví dụ: std::transform).
