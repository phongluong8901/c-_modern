#include <iostream>
using namespace std;

int main()
{
    cout << "=== C-STYLE TYPE CASTING ===" << endl;

    double d1 = 5.75;
    int i1 = (int)d1; // truncates to 5
    cout << "Original double: " << d1 << ", After C-style cast to int: " << i1 << endl;

    int i2 = 100;
    char c1 = (char)i2; // converts 100 to ASCII character 'd'
    cout << "Original int: " << i2 << ", After C-style cast to char: " << c1 << endl;

    cout << "\n=== static_cast EXAMPLES ===" << endl;

    double d2 = 9.99;
    int i3 = static_cast<int>(d2); // truncates to 9
    cout << "Original double: " << d2 << ", After static_cast to int: " << i3 << endl;

    int i4 = 65;
    char c2 = static_cast<char>(i4); // ASCII character 'A'
    cout << "Original int: " << i4 << ", After static_cast to char: " << c2 << endl;

    float f1 = 3.1415f;
    double d3 = static_cast<double>(f1); // float to double
    cout << "Original float: " << f1 << ", After static_cast to double: " << d3 << endl;

    cout << "\n=== const_cast EXAMPLES ===" << endl;

    const int ci = 42;
    // int& modifiable = ci;    // Compiler error because ci is const
    int &modifiable = const_cast<int &>(ci);

    modifiable = 100; // Undefined behavior!
    cout << "Original const int: " << ci << ", After const_cast and modification: "
         << modifiable << endl;

    return 0;
}

//--- int i1 = (int)d1;
// Lệnh int i1 = (int)d1; là cách ép kiểu (type casting) theo phong cách ngôn ngữ C.

// Lệnh này có nghĩa là chuyển đổi giá trị của biến d1 (vốn là kiểu số thực double, mang giá trị 5.75) sang kiểu số nguyên int, sau đó gán kết quả vào biến i1.

//--- int i3 = static_cast<int>(d2);
// Đoạn code int i3 = static_cast<int>(d2); là cách ép kiểu (type casting) an toàn và hiện đại trong C++, có chức năng tương tự như cách ép kiểu C-style ở trên nhưng được khuyến khích sử dụng hơn.

// Lệnh này có nghĩa là chuyển đổi giá trị của biến d2 (vốn là kiểu số thực double, mang giá trị 9.99) sang kiểu số nguyên int, sau đó gán kết quả vào biến i3.

//---int &modifiable = const_cast<int &>(ci);
// Đoạn code int &modifiable = const_cast<int &>(ci); là cách sử dụng toán tử const_cast trong C++ để loại bỏ tính chất const (hằng) của một biến.

// Lệnh này cho phép tạo ra một tham chiếu không hằng (int &) trỏ tới biến hằng ci.

// Cơ chế hoạt động
// const_cast<int &>: Yêu cầu trình biên dịch gỡ bỏ thuộc tính const khỏi tham chiếu, chuyển nó thành một tham chiếu bình thường có thể chỉnh sửa được.

// (ci): Biến ban đầu ci được khai báo là const int (mang giá trị 42), nghĩa là dữ liệu này được bảo vệ, không cho phép thay đổi thông thường.

// int &modifiable = ...: Gán cái cầu nối vừa gỡ bỏ const cho tham chiếu modifiable.