#include <iostream>
#include <type_traits> // for std::conditional, std::enable_if, std::is_integral, etc.

using namespace std;

// =======================================
// 1. Compile-Time Fibonacci Calculation (TMP Example)
// =======================================

template <int N>
struct Fibonacci
{
    static constexpr int value = Fibonacci<N - 1>::value + Fibonacci<N - 2>::value;
};

// Base cases
template <>
struct Fibonacci<0>
{
    static constexpr int value = 0;
};

template <>
struct Fibonacci<1>
{
    static constexpr int value = 1;
};

// =======================================
// 2. Why Struct? (Holding Compile-Time Values)
// =======================================

template <int N>
struct Square
{
    static constexpr int value = N * N; // Compile-time computed value
};

// =======================================
// 3. Conditional Type Selection using std::conditional
// =======================================

template <bool IsInteger>
struct ChooseType
{
    using type = typename conditional<IsInteger, int, float>::type;
};

// =======================================
// 4. Using enable_if to restrict function templates
// =======================================

// Function enabled only if T is an integral type
template <typename T>
typename enable_if<is_integral<T>::value, void>::type
showTypeInfo(T value)
{
    cout << "Integral value: " << value << endl;
}

// Function enabled only if T is a floating-point type
template <typename T>
typename enable_if<is_floating_point<T>::value, void>::type
showTypeInfo(T value)
{
    cout << "Floating-point value: " << value << endl;
}

// =======================================
// Main Program
// =======================================

int main()
{
    // 1. Fibonacci Computation at Compile-Time
    cout << "Fibonacci(5): " << Fibonacci<5>::value << endl;   // 5
    cout << "Fibonacci(10): " << Fibonacci<10>::value << endl; // 55

    // 2. Square Computation (Why Struct is Useful)
    cout << "Square of 7: " << Square<7>::value << endl;
    cout << "Square of 12: " << Square<12>::value << endl;

    // 3. Conditional Type Selection
    ChooseType<true>::type a = 100;   // int
    ChooseType<false>::type b = 3.14; // float
    cout << "a is int: " << a << endl;
    cout << "b is float: " << b << endl;

    // 4. Using enable_if to Constrain Functions
    showTypeInfo(42);      // Calls integral version
    showTypeInfo(3.14159); // Calls floating-point version
    // showTypeInfo("Hello"); // Compilation error (not enabled for strings)

    return 0;
}

// Đoạn code bạn chia sẻ là một minh họa tuyệt vời về Template Metaprogramming (TMP - Lập trình siêu khuôn mẫu) trong C++. TMP là kỹ thuật tận dụng hệ thống kiểu và khuôn mẫu của C++ để thực hiện tính toán hoặc lựa chọn logic ngay tại thời điểm biên dịch (Compile-time) thay vì thời điểm chạy (Run-time).

// 1. Tính toán dãy Fibonacci tại Compile-time
// C++

// template <int N>
// struct Fibonacci {
//     static constexpr int value = Fibonacci<N - 1>::value + Fibonacci<N - 2>::value;
// };
// Trình biên dịch sẽ đệ quy các khuôn mẫu (Fibonacci<N-1> và Fibonacci<N-2>) ngay lúc biên dịch để tìm ra hằng số tĩnh.

// Các điểm dừng (Base cases) được thiết lập bằng cách chuyên biệt hóa (template <>) cho Fibonacci<0> và Fibonacci.

// Khi gọi Fibonacci<10>::value, giá trị 55 được sinh sẵn thành hằng số trong mã máy, hoàn toàn không tốn chu kỳ CPU nào để tính toán lúc chương trình chạy.

// 2. Lưu trữ giá trị tĩnh trong struct
// C++

// template <int N>
// struct Square {
//     static constexpr int value = N * N;
// };
// Từ khóa struct trong template không chỉ dùng để tạo kiểu dữ liệu, mà còn đóng vai trò như một kho chứa hằng số (static constexpr).

// Bạn có thể truy xuất trực tiếp kết quả thông qua toán tử phân giải phạm vi Square<7>::value mà không cần khởi tạo đối tượng.

// 3. Lựa chọn kiểu dữ liệu tĩnh với std::conditional
// C++

// template <bool IsInteger>
// struct ChooseType {
//     using type = typename conditional<IsInteger, int, float>::type;
// };
// std::conditional<Condition, TrueType, FalseType> là một tiện ích biên dịch tĩnh. Nếu Condition là true, nó định nghĩa type là int; ngược lại là float.

// Từ khóa typename ở đầu là bắt buộc để thông báo cho trình biên dịch biết type là một kiểu dữ liệu phụ thuộc vào template.

// 4. Kiểm tra điều kiện hàm với std::enable_if
// C++

// template <typename T>
// typename enable_if<is_integral<T>::value, void>::type
// showTypeInfo(T value) { ... }
// Kỹ thuật này sử dụng nguyên lý SFINAE (Substitution Failure Is Not An Error).

// Nếu T không phải là số nguyên, điều kiện is_integral<T>::value sai, trình biên dịch sẽ loại bỏ hàm này khỏi danh sách quá tải (overload resolution) một cách âm thầm mà không gây lỗi biên dịch.

// Nhờ vậy, hàm showTypeInfo có thể phân tách rạch ròi hành vi xử lý dữ liệu số nguyên và số thực.
