#include <iostream>
#include <string>
#include <type_traits>
using namespace std;

// ============================================
// 1. Generic function template
// ============================================
template <typename T>
T process(T value)
{
    cout << "Generic template: processing value -> ";
    return value;
}

// ============================================
// 2. Full specialization for std::string
// ============================================
template <>
string process<string>(string value)
{
    cout << "Specialized for std::string: string length = ";
    cout << value.size() << " | Value -> ";
    return value;
}

// ============================================
// 3. Full specialization for double
// ============================================
template <>
double process<double>(double value)
{
    cout << "Specialized for double: squared value = ";
    return value * value;
}

// ============================================
// 4. Using enable_if for conditional specialization
// ============================================

// Case for integral types
template <typename T>
typename enable_if<is_integral<T>::value, void>::type
analyze(T value)
{
    cout << "Integral type detected. Value = " << value << endl;
}

// Case for floating-point types
template <typename T>
typename enable_if<is_floating_point<T>::value, void>::type
analyze(T value)
{
    cout << "Floating-point type detected. Value = " << value << endl;
}

// Case for other types (fallback)
template <typename T>
typename enable_if<!is_integral<T>::value && !is_floating_point<T>::value, void>::type
analyze(T value)
{
    cout << "Other type detected (neither integral nor floating-point)." << endl;
}

// ============================================
// Main function to test everything
// ============================================
int main()
{
    // --- 1. Generic template ---
    cout << process(42) << endl;  // int → generic template
    cout << process('A') << endl; // char → generic template

    // --- 2. Specialized for std::string ---
    cout << process(string("Hello C++")) << endl;

    // --- 3. Specialized for double ---
    cout << process(3.5) << endl;

    cout << "---------------------------------\n";

    // --- 4. Using enable_if specialization ---
    analyze(100);          // integral
    analyze(12.34f);       // floating-point
    analyze(string("Hi")); // other type (std::string)

    return 0;
}

// 1. Template Specialization (Chuyên biệt hóa khuôn mẫu hàm)
// Kỹ thuật này cho phép bạn định nghĩa một hành vi riêng biệt cho một kiểu dữ liệu cụ thể, thay vì dùng chung mã của khuôn mẫu tổng quát.

// Khuôn mẫu tổng quát (Generic template)
// C++

// template <typename T>
// T process(T value) {
//     cout << "Generic template: processing value -> ";
//     return value;
// }
// Áp dụng cho các kiểu dữ liệu chưa được chỉ định riêng (như int hay char). Nó chỉ đơn thuần in thông báo và trả về giá trị.

// Chuyên biệt hóa toàn bộ (Full Specialization)
// C++

// template <>
// string process<string>(string value) { ... }

// template <>
// double process<double>(double value) { ... }
// Cú pháp template <> báo hiệu đây là phiên bản chuyên biệt hóa cho string và double.

// Khi bạn gọi process(string("Hello C++")), trình biên dịch sẽ bỏ qua bản generic và nhảy thẳng vào phiên bản dành riêng cho string, in ra độ dài chuỗi.

// Khi bạn gọi process(3.5) (kiểu double), hàm chuyên biệt hóa sẽ tính bình phương giá trị trước khi trả về.

// 2. SFINAE & std::enable_if (Lựa chọn hàm có điều kiện)
// Kỹ thuật này được sử dụng khi bạn muốn bật/tắt (kích hoạt) một phiên bản hàm dựa trên các thuộc tính của kiểu dữ liệu tại thời điểm biên dịch.

// C++

// template <typename T>
// typename enable_if<is_integral<T>::value, void>::type
// analyze(T value) { ... }
// enable_if kết hợp cùng is_integral (kiểm tra kiểu số nguyên) hoặc is_floating_point (kiểm tra kiểu số thực) tạo ra các điều kiện loại trừ lẫn nhau.

// Nếu T là số nguyên, điều kiện is_integral<T>::value đúng, hàm thứ nhất được kích hoạt. Các hàm còn lại bị loại bỏ (không gây lỗi biên dịch - đây chính là nguyên lý SFINAE).

// Việc sử dụng enable_if giúp hàm analyze phân nhánh chính xác hành vi khi nhận vào số nguyên, số thực hoặc các đối tượng khác như string.

// 3. Kết quả chạy chương trình
// Khi bạn biên dịch và chạy ứng dụng, màn hình console sẽ hiển thị chính xác kết quả như sau:

// Plaintext

// Generic template: processing value -> 42
// Generic template: processing value -> A
// Specialized for std::string: string length = 9 | Value -> Hello C++
// Specialized for double: squared value = 12.25
// ---------------------------------
// Integral type detected. Value = 100
// Floating-point type detected. Value = 12.34
// Other type detected (neither integral nor floating-point).
