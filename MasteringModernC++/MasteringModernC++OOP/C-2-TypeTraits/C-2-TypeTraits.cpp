#include <iostream>
#include <type_traits>
#include <string>
using namespace std;

// ---------------------------
// Custom implementation of is_integral (simplified)
// ---------------------------
template <typename T>
struct my_is_integral : std::false_type
{
};

template <>
struct my_is_integral<int> : std::true_type
{
};
template <>
struct my_is_integral<char> : std::true_type
{
};
template <>
struct my_is_integral<bool> : std::true_type
{
};
template <>
struct my_is_integral<long> : std::true_type
{
};

// ---------------------------
// Example base and derived classes
// ---------------------------
class Animal
{
};
class Dog : public Animal
{
};
class Car
{
};

// ---------------------------
// Function enabled only for integral types (SFINAE)
// ---------------------------
template <typename T>
typename enable_if<is_integral<T>::value, void>::type
process(T value)
{
    cout << "Integral type detected with value: " << value << endl;
}

// Function enabled only for floating-point types
template <typename T>
typename enable_if<is_floating_point<T>::value, void>::type
process(T value)
{
    cout << "Floating-point type detected with value: " << value << endl;
}

int main()
{
    cout << boolalpha;

    // ---------------------------
    // Type Properties
    // ---------------------------
    cout << "Type Properties:" << endl;
    cout << "int is integral: " << is_integral<int>::value << endl;
    cout << "double is floating point: " << is_floating_point<double>::value << endl;
    cout << "const int is const: " << is_const<const int>::value << endl;
    cout << "string* is pointer: " << is_pointer<string *>::value << endl;
    cout << "int& is reference: " << is_reference<int &>::value << endl;

    // Custom implementation check
    cout << "Custom my_is_integral<long>: " << my_is_integral<long>::value << endl;
    cout << endl;

    // ---------------------------
    // Type Relationships
    // ---------------------------
    cout << "Type Relationships:" << endl;
    cout << "is_same<int, int>: " << is_same<int, int>::value << endl;
    cout << "is_same<int, float>: " << is_same<int, float>::value << endl;
    cout << "is_base_of<Animal, Dog>: " << is_base_of<Animal, Dog>::value << endl;
    cout << "is_convertible<int, double>: " << is_convertible<int, double>::value << endl;
    cout << "is_convertible<Car, Animal>: " << is_convertible<Car, Animal>::value << endl;
    cout << endl;

    // ---------------------------
    // Type Modifications
    // ---------------------------
    cout << "Type Modifications:" << endl;
    using ConstInt = const int;
    using NonConstInt = remove_const<ConstInt>::type;
    cout << "remove_const<const int> gives int? " << is_same<NonConstInt, int>::value << endl;

    using IntPtr = add_pointer<int>::type;
    cout << "add_pointer<int> gives int*? " << is_same<IntPtr, int *>::value << endl;
    cout << endl;

    // ---------------------------
    // Compile-Time Conditions
    // ---------------------------
    cout << "Compile-Time Conditions:" << endl;
    process(42);   // Integral overload
    process(3.14); // Floating-point overload

    // Using std::conditional
    using ChosenType = conditional<(sizeof(int) > 2), long, short>::type;
    cout << "std::conditional picked: "
         << (is_same<ChosenType, long>::value ? "long" : "short") << endl;

    return 0;
}

// Đoạn code bạn vừa chia sẻ là một tài liệu thực hành toàn diện, minh họa cách sử dụng thư viện <type_traits> trong C++. Đây là nền tảng cốt lõi của lập trình siêu khuôn mẫu (Template Metaprogramming), cho phép kiểm tra, truy vấn và biến đổi các kiểu dữ liệu ngay tại thời điểm biên dịch (Compile-time).
// Type Properties (Truy vấn thuộc tính kiểu)
// Các template như is_integral, is_floating_point, is_const, is_pointer, và is_reference kế thừa từ std::true_type hoặc std::false_type.

// Thuộc tính của kiểu được kiểm tra tĩnh, trả về hằng số value (true hoặc false).

// Đoạn code cũng tự xây dựng một phiên bản my_is_integral tối giản để minh họa cách cơ chế std::false_type / std::true_type hoạt động đằng sau hậu trường.

// Type Properties (Truy vấn thuộc tính kiểu)
// Các template như is_integral, is_floating_point, is_const, is_pointer, và is_reference kế thừa từ std::true_type hoặc std::false_type.

// Thuộc tính của kiểu được kiểm tra tĩnh, trả về hằng số value (true hoặc false).

// Đoạn code cũng tự xây dựng một phiên bản my_is_integral tối giản để minh họa cách cơ chế std::false_type / std::true_type hoạt động đằng sau hậu trường.

// Type Relationships (So sánh mối quan hệ giữa các kiểu)
// is_same<T, U>: Kiểm tra xem hai kiểu T và U có trùng khớp hoàn toàn hay không.

// is_base_of<Base, Derived>: Kiểm tra quan hệ kế thừa hướng đối tượng. Animal là lớp cơ sở của Dog nên trả về true.

// is_convertible<From, To>: Kiểm tra tính chuyển đổi ngầm định. Kiểu int có thể chuyển đổi thành double mà không mất mát dữ liệu thiết yếu, trong khi đối tượng lớp Car hoàn toàn không liên quan đến Animal, trả về false.

// Type Modifications (Biến đổi kiểu tĩnh)
// Thư viện <type_traits> cung cấp các công cụ sửa đổi kiểu mạnh mẽ:

// remove_const<T>::type: Bỏ bộ lọc const khỏi kiểu dữ liệu.

// add_pointer<T>::type: Gắn thêm dấu sao (*) để biến kiểu vô hướng thành kiểu con trỏ. Hậu tố ::type lấy ra kết quả suy diễn cuối cùng (trong C++14 trở lên, bạn có thể viết ngắn gọn dạng remove_const_t).

// Compile-Time Conditions & SFINAE (Phân nhánh điều kiện tĩnh)
// Cơ chế std::enable_if kết hợp với is_integral và is_floating_point tạo ra hai hàm quá tải process hoàn toàn tách biệt. Nếu truyền 42 (int), hàm số nguyên được kích hoạt; truyền 3.14 (double), hàm số thực được kích hoạt. Trình biên dịch loại bỏ hàm không khớp mà không gây lỗi.

// std::conditional<Condition, TrueType, FalseType>::type: Hoạt động giống toán tử ba ngôi ? : nhưng áp dụng cho kiểu dữ liệu. Nó cho phép chọn kiểu long hoặc short tùy thuộc vào kích thước của int tại compile-time.
