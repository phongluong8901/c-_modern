#include <iostream>
#include <iomanip> // for std::fixed and std::setprecision
#include <cstring> // for std::strcpy

using namespace std;

// Union Definition
union Data
{
    int i;
    float f;
    char c;
    double d;
};

// Structure Definition for Comparison
struct StructData
{
    int i;
    float f;
    char c;
    double d;
};

int main()
{
    cout << "===== Union Basic Assignment and Memory Sharing =====" << endl;
    Data d;

    // Assign integer
    d.i = 42;
    cout << "After assigning int: d.i = " << d.i << endl;

    // Assign float - overwrites int
    d.f = 3.14f;
    cout << "After assigning float: d.f = " << fixed << setprecision(2) << d.f << endl;

    // Assign char - overwrites float
    d.c = 'Z';
    cout << "After assigning char: d.c = " << d.c << endl;

    // Assign double - overwrites char
    d.d = 9.87654321;
    cout << "After assigning double: d.d = " << fixed << setprecision(8) << d.d << endl;

    cout << "\n===== Union Size and Memory Optimization =====" << endl;
    cout << "Size of union Data: " << sizeof(Data) << " bytes" << endl;
    cout << "Size of structure StructData: " << sizeof(StructData) << " bytes" << endl;

    cout << "\n===== Union Initialization at Declaration =====" << endl;
    Data d2 = {100}; // Only one member can be initialized
    cout << "Initialized d2.i = " << d2.i << endl;

    cout << "\n===== Comparison: Union vs Structure =====" << endl;
    StructData s1 = {42, 3.14f, 'Z', 9.87};
    cout << "Structure holds all values independently:\n";
    cout << "s1.i = " << s1.i << ", s1.f = " << s1.f << ", s1.c = " << s1.c << ", s1.d = " << s1.d << endl;

    cout << "\nUnion cannot do this � only one member is valid at a time:\n";
    d.i = 100;
    d.f = 200.5f;
    d.c = 'A';
    d.d = 999.99;
    cout << "Only last value (d.d): " << d.d << endl;
    cout << "Anyother member will return undefined data (d.i): " << d.i << endl;

    return 0;
}

// ===== Union Basic Assignment and Memory Sharing =====
// After assigning int: d.i = 42
// After assigning float: d.f = 3.14
// After assigning char: d.c = Z
// After assigning double: d.d = 9.87654321

// ===== Union Size and Memory Optimization =====
// Size of union Data: 8 bytes
// Size of structure StructData: 24 bytes

// ===== Union Initialization at Declaration =====
// Initialized d2.i = 100

// ===== Comparison: Union vs Structure =====
// Structure holds all values independently:
// s1.i = 42, s1.f = 3.14, s1.c = Z, s1.d = 9.87

// Union cannot do this  only one member is valid at a time:
// Only last value (d.d): 999.99
// Anyother member will return undefined data (d.i): -33685952 (hoặc một con số rác ngẫu nhiên)

//---
// 2. Cơ chế bộ nhớ của union (Memory Sharing)
// Điểm cốt lõi tạo nên sự khác biệt giữa union và struct nằm ở cách cấp phát bộ nhớ:

// Đối với struct StructData: Mỗi thành viên (int, float, char, double) có một vùng nhớ riêng biệt. Kích thước của struct sẽ là tổng (hoặc lớn hơn tổng) kích thước các thành viên cộng lại (do cơ chế đệm/padding), cụ thể là 24 bytes.

// Đối với union Data: Tất cả các thành viên đều dùng chung một vùng bộ nhớ duy nhất. Kích thước của union sẽ bằng đúng kích thước của thành viên có dung lượng lớn nhất trong đó. Ở đây, kiểu double chiếm 8 bytes, nên kích thước của union Data chỉ là 8 bytes.

// 3. Giải thích chi tiết các phần trong code
// Ghi đè dữ liệu
// C++

// d.i = 42;
// d.f = 3.14f;
// d.c = 'Z';
// d.d = 9.87654321;
// Vì dùng chung một ô nhớ, mỗi khi bạn gán giá trị cho một thành viên mới, nó sẽ ghi đè lên dữ liệu cũ nằm trong ô nhớ đó.

// Khi bạn gán d.d = 9.87654321;, ô nhớ 8 bytes này hiện đang lưu trữ giá trị kiểu double.

// Nếu bạn cố tình gọi lại thành viên d.i ở cuối chương trình:

// C++

// cout << "Anyother member will return undefined data (d.i): " << d.i << endl;
// Chương trình sẽ cố đọc 4 bytes đầu tiên của vùng nhớ 8-byte kia và dịch nó ra dạng số nguyên int. Kết quả nhận được sẽ là dữ liệu rác (undefined data) không có nghĩa.

// Khởi tạo union
// C++

// Data d2 = { 100 };
// Bạn chỉ có thể khởi tạo giá trị cho đúng một thành viên duy nhất (thành viên được khai báo đầu tiên) tại thời điểm khai báo union.

// 4. Khi nào nên dùng union?
// union cực kỳ hữu ích trong các bài toán cần tiết kiệm bộ nhớ tối đa, lập trình nhúng (embedded systems), giao tiếp phần cứng, hoặc khi bạn muốn một biến có thể lưu trữ linh hoạt nhiều kiểu dữ liệu khác nhau nhưng tại một thời điểm chỉ cần dùng 1 kiểu.

// Trong C++ hiện đại, người ta thường dùng std::variant (có từ C++17) thay thế cho union vì nó an toàn hơn, không bị lỗi đọc dữ liệu rác.
