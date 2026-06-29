#include <iostream>
#include <string>
using namespace std;

// ==============================
// Function Template with Multiple Parameters
// ==============================
template <typename T1, typename T2>
void printPair(T1 a, T2 b)
{
    cout << "Pair -> First: " << a << ", Second: " << b << endl;
}

// ==============================
// Template with Array Parameters
// ==============================
template <typename T>
void sumArray(T arr[], int size)
{
    T sum = 0;
    for (int i = 0; i < size; ++i)
    {
        sum += arr[i];
    }
    cout << "Sum of array elements: " << sum << endl;
}

// ==============================
// Template with Default Parameters
// ==============================
template <typename T = string>
void greet(T name = "Guest")
{
    cout << "Hello, " << name << "!" << endl;
}

// ==============================
// Template Parameter Packs (C++11)
// ==============================
template <typename... Args>
void countArgs(Args... args)
{
    cout << "Number of arguments passed: " << sizeof...(args) << endl;
}

// ==============================
// Function Template with auto Return Type (C++14)
// ==============================
template <typename T, typename U>
auto multiply(T a, U b)
{
    return a * b; // Return type deduced automatically
}

// ==============================
// Main Function
// ==============================
int main()
{
    cout << "=== Function Template with Multiple Parameters ===" << endl;
    printPair(25, 4.5);             // int and double
    printPair("Age", 30);           // const char* and int
    printPair('X', string("Mark")); // char and string

    cout << "\n=== Template with Array Parameters ===" << endl;
    int intArr[] = {10, 20, 30, 40};
    double dblArr[] = {1.5, 2.5, 3.5};
    sumArray(intArr, 4);
    sumArray(dblArr, 3);

    cout << "\n=== Template with Default Parameters ===" << endl;
    greet();                // Uses default type string and default value
    greet<string>("Alice"); // Explicitly string
    greet<int>(101);        // Explicitly int

    cout << "\n=== Template Parameter Packs (C++11) ===" << endl;
    countArgs(1, 2, 3, 4, 5);
    countArgs("C++", 42, 3.14, 'A');

    cout << "\n=== Function Template with auto Return Type (C++14) ===" << endl;
    cout << "Product of 5 * 6 = " << multiply(5, 6) << endl;
    cout << "Product of 2.5 * 4 = " << multiply(2.5, 4) << endl;

    return 0;
}

// 1. Khuôn mẫu với nhiều kiểu dữ liệu (printPair)
// C++

// template <typename T1, typename T2>
// void printPair(T1 a, T2 b) {
//     cout << "Pair -> First: " << a << ", Second: " << b << endl;
// }
// Cho phép định nghĩa một khuôn mẫu hàm nhận vào các tham số có kiểu dữ liệu khác nhau (ví dụ: int và double, hoặc char và string).

// Trình biên dịch sẽ tự động suy luận kiểu (Template Argument Deduction) dựa trên các giá trị thực tế bạn truyền vào khi gọi hàm (như printPair(25, 4.5);).

// 2. Khuôn mẫu xử lý mảng (sumArray)
// C++

// template <typename T>
// void sumArray(T arr[], int size) {
//     T sum = 0;
//     for (int i = 0; i < size; ++i) {
//         sum += arr[i];
//     }
//     cout << "Sum of array elements: " << sum << endl;
// }
// Bạn có thể truyền vào một mảng tĩnh có kiểu bất kỳ.

// Biến sum được khởi tạo cùng kiểu T của mảng, đảm bảo an toàn kiểu dữ liệu và tính toán chính xác tổng các phần tử bên trong mảng.

// 3. Khuôn mẫu với kiểu tham số mặc định (greet)
// C++

// template <typename T = string>
// void greet(T name = "Guest") {
//     cout << "Hello, " << name << "!" << endl;
// }
// Tương tự như đối số mặc định của hàm, template cũng cho phép đặt kiểu dữ liệu mặc định và giá trị mặc định (ví dụ: kiểu string với giá trị "Guest").

// Bạn có thể gọi greet() không cần đối số, gọi truyền tham số thông thường greet<string>("Alice"), hoặc thậm chí đổi hẳn sang kiểu khác như greet<int>(101).

// 4. Gói tham số Template - Parameter Packs (countArgs)
// C++

// template <typename ... Args>
// void countArgs(Args ... args) {
//     cout << "Number of arguments passed: " << sizeof ... (args) << endl;
// }
// Tính năng cốt lõi của Modern C++ (từ C++11), cho phép hàm nhận một số lượng đối số không giới hạn và có thể khác nhau về kiểu dữ liệu.

// Toán tử sizeof...(args) trả về chính xác tổng số lượng tham số được truyền vào hàm tại thời điểm biên dịch.

// 5. Khuôn mẫu với kiểu trả về tự động (multiply)
// C++

// template <typename T, typename U>
// auto multiply(T a, U b) {
//     return a * b;
// }
// Tính năng của C++14 cho phép bỏ theotên kiểu trả về cụ thể mà dùng từ khóa auto.

// Trình biên dịch sẽ tự động suy diễn kiểu dữ liệu của biểu thức a * b sau khi nhân hai kiểu dữ liệu khác nhau (ví dụ: multiply(2.5, 4) sẽ tự động nội suy ra kiểu double).
