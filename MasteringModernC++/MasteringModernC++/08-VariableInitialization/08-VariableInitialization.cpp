#include <iostream>
using namespace std;

int main()
{

    // -------------------------------
    // 1. DIRECT INITIALIZATION
    // -------------------------------
    int a(10);      // Direct initialization using parentheses
    double b(3.14); // Direct initialization with double
    char c('X');    // Direct initialization with char
    bool d(true);   // Direct initialization with bool

    cout << "Direct Initialization:\n";
    cout << "int a: " << a << endl;
    cout << "double b: " << b << endl;
    cout << "char c: " << c << endl;
    cout << "bool d: " << d << "\n\n";

    // -------------------------------
    // 2. UNIFORM INITIALIZATION (C++11)
    // -------------------------------
    int e{20};       // Uniform initialization with braces
    double f{2.718}; // Uniform initialization with double
    char g{'Y'};     // Uniform initialization with char
    bool h{false};   // Uniform initialization with bool

    cout << "Uniform Initialization:\n";
    cout << "int e: " << e << endl;
    cout << "double f: " << f << endl;
    cout << "char g: " << g << endl;
    cout << "bool h: " << h << "\n\n";

    // Narrowing conversion: this will cause a compile-time error
    // int i{3.14};       // ERROR: narrowing from double to int

    // -------------------------------
    // 3. VALUE INITIALIZATION (C++11)
    // -------------------------------
    int x{};     // Zero-initialized to 0
    double y{};  // Zero-initialized to 0.0
    char z{};    // Zero-initialized to '\0'
    bool flag{}; // Zero-initialized to false

    cout << "Value Initialization (zero-initialized):\n";
    cout << "int x: " << x << endl;
    cout << "double y: " << y << endl;
    cout << "char z: " << static_cast<int>(z) << endl; // cast to int for visibility
    cout << "bool flag: " << flag << "\n\n";

    // -------------------------------
    // 4. COPY INITIALIZATION (VARIATION)
    // -------------------------------
    int p = 100;  // Copy initialization (allowed narrowing)
    double q = 5; // Copy initialization (implicit conversion)

    cout << "Copy Initialization:\n";
    cout << "int p: " << p << endl;
    cout << "double q: " << q << "\n\n";

    return 0;
}

//--- int a(10);
// Đoạn code int a(10); là một cách khởi tạo trực tiếp (direct initialization) biến trong C++.

// Lệnh này có nghĩa là tạo một biến kiểu số nguyên tên là a và gán ngay giá trị ban đầu cho nó là 10.

// Giải thích chi tiết
// int: Kiểu dữ liệu số nguyên.

// a: Tên biến.

// (10): Giá trị nằm bên trong dấu ngoặc đơn. Đây là điểm khác biệt so với cách viết dùng dấu bằng (=) quen thuộc.

// Lệnh này có kết quả biên dịch và hoạt động tương đương hoàn toàn với các cách viết sau:

// C++

// int a = 10; // Khởi tạo sao chép (copy initialization)
// int a{10};  // Khởi tạo đồng nhất (uniform initialization từ C++11)

// --
// Khi bạn viết lệnh gán int a = 10;, chương trình thực hiện khởi tạo sao chép (copy initialization). Cụ thể, nó sẽ sao chép giá trị (ở đây là số nguyên 10) từ một vùng nhớ tạm (hoặc một hằng số) vào ô nhớ thực tế được cấp phát cho biến a.

// Bản chất của quá trình này
// Cấp phát ô nhớ: Hệ điều hành sẽ dành riêng một vùng nhớ trong RAM (thường là 4 byte) để lưu trữ biến a.

// Sao chép dữ liệu: Giá trị 10 được nạp vào đúng ô nhớ vừa được cấp phát đó.

// Từ thời điểm này, biến a sở hữu hoàn toàn giá trị 10 độc lập. Nếu sau này bạn thay đổi giá trị của a (ví dụ: a = 20;), nó không hề ảnh hưởng đến bất kỳ hằng số hay biến nào khác trong chương trình.

// --
// Về mặt lý thuyết, viết int a(10); (khởi tạo trực tiếp) không nhanh hơn một bước so với int a = 10; (khởi tạo sao chép) đối với các kiểu dữ liệu cơ bản như số nguyên int.

// Tại sao lại như vậy?
// Tối ưu hóa của trình biên dịch (Compiler Optimization): Khi bạn biên dịch mã nguồn (như sử dụng GCC, Clang hay MSVC), trình biên dịch hiện đại cực kỳ thông minh. Cả hai cách viết int a(10); và int a = 10; đều được tối ưu hóa thành cùng một mã máy duy nhất.

// Không có sự khác biệt về thời gian: Vì chúng tạo ra kết quả và cách cấp phát bộ nhớ tại ô nhớ của a giống hệt nhau, nên khoảng thời gian chênh lệch là 0 ms (hoàn toàn không nhanh hơn dù chỉ một phần triệu giây).

//--- int e{ 20 };
// Đoạn code int e{ 20 }; là cách khởi tạo đồng nhất (uniform initialization hay brace initialization) được giới thiệu từ C++11.

// Lệnh này có nghĩa là tạo một biến kiểu số nguyên tên là e và gán giá trị ban đầu cho nó là 20 bằng cặp ngoặc nhọn {}.

// Giải thích chi tiết
// int: Kiểu dữ liệu số nguyên.

// e: Tên biến.

// { 20 }: Giá trị nằm bên trong cặp ngoặc nhọn.

//---
// Đoạn code int x{}; là cách khởi tạo giá trị (value initialization) kết hợp với cú pháp khởi tạo đồng nhất (Uniform Initialization) trong C++.

// Lệnh này có nghĩa là tạo một biến kiểu số nguyên tên là x và khởi tạo nó về giá trị mặc định là 0.

// Cơ chế hoạt động
// int: Kiểu dữ liệu số nguyên.

// x: Tên biến.

// {}: Cặp ngoặc nhọn rỗng. Trong C++11, khi bạn dùng cặp ngoặc nhọn mà không điền gì bên trong, trình biên dịch sẽ hiểu là bạn muốn đưa biến đó về giá trị không (zero-initialization) của kiểu dữ liệu tương ứng.

// Các giá trị mặc định khi dùng {} với các kiểu dữ liệu khác:
// int x{}: Trở thành 0.

// double y{}: Trở thành 0.0.

// char z{}: Trở thành ký tự null \0.

// bool flag{}: Trở thành false.