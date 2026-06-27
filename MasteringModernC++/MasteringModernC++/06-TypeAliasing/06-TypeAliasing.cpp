#include <iostream>
using namespace std;

// ----- Using typedef (available since C) -----

// Creating type aliases using typedef for primitive data types
typedef int Integer;            // Alias for int
typedef float RealNumber;       // Alias for float
typedef char Character;         // Alias for char
typedef unsigned int UInteger;  // Alias for unsigned int
typedef double DoublePrecision; // Alias for double

// ----- Using 'using' keyword (introduced in C++11) -----

// Creating the same type aliases using 'using'
using IntAlias = int;
using TEMPERATURE = float;
using CharAlias = char;
using UIntAlias = unsigned int;
using DoubleAlias = double;

int main()
{
    // ----- Using typedef aliases -----
    Integer age = 25;
    RealNumber height = 5.9f;
    Character initial = 'A';
    UInteger score = 100;
    DoublePrecision pi = 3.1415926535;

    // ----- Using 'using' aliases -----
    IntAlias count = 10;
    TEMPERATURE temperature = 36.6f;
    CharAlias grade = 'B';
    UIntAlias maxMarks = 500;
    DoubleAlias gravity = 9.80665;

    // ----- Output all values -----
    cout << "=== typedef Aliases ===" << endl;
    cout << "Age (Integer): " << age << endl;
    cout << "Height (RealNumber): " << height << endl;
    cout << "Initial (Character): " << initial << endl;
    cout << "Score (UInteger): " << score << endl;
    cout << "PI (DoublePrecision): " << pi << endl;

    cout << "\n=== using Aliases ===" << endl;
    cout << "Count (IntAlias): " << count << endl;
    cout << "Temperature (FloatAlias): " << temperature << endl;
    cout << "Grade (CharAlias): " << grade << endl;
    cout << "Max Marks (UIntAlias): " << maxMarks << endl;
    cout << "Gravity (DoubleAlias): " << gravity << endl;

    return 0;
}

//--- typedef int Integer;
// doạn code typedef int Integer; có nghĩa là tạo ra một tên gọi mới (bí danh) cho kiểu dữ liệu int.

// Từ thời điểm này trong chương trình, bạn có thể sử dụng từ Integer tương đương hoàn toàn với từ int.

// Giải thích chi tiết
// typedef: Từ khóa trong C và C++ dùng để định nghĩa một kiểu dữ liệu mới dựa trên các kiểu dữ liệu đã có sẵn.

// int: Kiểu dữ liệu gốc (số nguyên).

// Integer: Tên mới (bí danh) mà bạn tự đặt ra.
// Cách áp dụng trong code
// Khi bạn viết:

// C++

// Integer age = 25;
// Trình biên dịch sẽ hiểu ngầm là:

// C++

// int age = 25;

//--- using IntAlias = int;
// Đoạn code using IntAlias = int; có nghĩa là tạo ra một tên gọi mới (bí danh hay alias) cho kiểu dữ liệu int (số nguyên) trong C++.

// Từ thời điểm này trong chương trình, bạn có thể sử dụng từ IntAlias hoàn toàn tương đương với kiểu int.

// Giải thích chi tiết
// using: Từ khóa trong C++ (được giới thiệu từ C++11) dùng để định nghĩa một bí danh cho kiểu dữ liệu. Cú pháp của nó là using TenMoi = TenCu;.

// IntAlias: Tên mới do bạn tự đặt (hoặc giữ nguyên theo quy ước).

// = int: Gắn cái tên mới này đại diện cho kiểu số nguyên cơ bản.

// Cách áp dụng trong code
// Khi bạn viết:

// C++

// IntAlias count = 10;
// Trình biên dịch sẽ hiểu và xử lý ngầm giống hệt như khi bạn viết:

// C++

// int count = 10;