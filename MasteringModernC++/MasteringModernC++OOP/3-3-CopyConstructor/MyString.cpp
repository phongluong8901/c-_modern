#include "MyString.h"
#include <iostream>
#include <cstring> // for strcpy and strlen
using namespace std;

// Constructor
String::String(const char *s)
{
    cout << "Constructor called" << endl;
    str = new char[strlen(s) + 1];   // Allocate memory
    strcpy_s(str, strlen(s) + 1, s); // Deep copy of string
}

String::String()
{
    str = nullptr;
}

String::String(int cnt, char chr)
{
    str = new char[cnt + 1];
    for (int i = 0; i < cnt; i++)
    {
        str[i] = chr;
    }
    str[cnt] = '\0';
}

// Copy Constructor for Deep Copy
String::String(const String &source)
{
    cout << "Copy Constructor called" << endl;
    str = new char[strlen(source.str) + 1];            // Allocate new memory
    strcpy_s(str, strlen(source.str) + 1, source.str); // Deep copy
}

// Destructor
String::~String()
{
    cout << "Destructor called for: " << str << endl;
    delete[] str; // Free allocated memory
}

// Display function
void String::display() const
{
    cout << "String: " << str << endl;
}

// Modify function to show independence in copies
void String::changeFirstChar(char c)
{
    if (str != nullptr && strlen(str) > 0)
    {
        str[0] = c;
    }
}

// 1. Các hàm tạo (Constructors)
// Hàm tạo nhận tham số chuỗi C-style (String::String(const char* s)):

// C++

// str = new char[strlen(s) + 1];
// strcpy_s(str, strlen(s)+1, s);
// Cấp phát bộ nhớ: Tính độ dài chuỗi đầu vào (strlen(s)), cộng thêm 1 để chứa ký tự kết thúc chuỗi \0, sau đó cấp phát một vùng nhớ trên heap.

// Sao chép an toàn: Sử dụng hàm strcpy_s (phiên bản an toàn của strcpy) để copy nội dung từ s vào vùng nhớ mới của str.

// Hàm tạo mặc định (String::String()):

// C++

// str = nullptr;
// Khởi tạo một đối tượng chuỗi rỗng với con trỏ trỏ tới địa chỉ null, an toàn cho việc kiểm tra trạng thái sau này.

// Hàm tạo tạo chuỗi ký tự lặp lại (String::String(int cnt, char chr)):

// C++

// str = new char[cnt + 1];
// // ... vòng lặp gán ký tự ...
// str[cnt] = '\0';
// Cấp phát mảng có độ dài cnt + 1, chạy vòng lặp để điền đầy ký tự chr, sau đó chủ động chèn ký tự kết thúc chuỗi \0 ở cuối.

// 2. Copy Constructor (Sao chép sâu)
// C++

// String::String(const String& source) {
//     cout << "Copy Constructor called" << endl;
//     str = new char[strlen(source.str) + 1];
//     strcpy_s(str, strlen(source.str) +1, source.str);
// }
// Khi một đối tượng String được khởi tạo từ một đối tượng khác (ví dụ: String s2 = s1;), trình biên dịch sẽ gọi hàm này thay vì sao chép nông (shallow copy).

// Nó cấp phát một vùng nhớ hoàn toàn mới cho đối tượng đích, sau đó mới copy nội dung từ nguồn sang. Nhờ đó, hai đối tượng độc lập hoàn toàn với nhau, tránh được lỗi tranh chấp bộ nhớ hoặc hỏng dữ liệu khi một trong hai đối tượng bị thay đổi.

// 3. Destructor (Hàm hủy)
// C++

// String::~String() {
//     cout << "Destructor called for: " << str << endl;
//     delete[] str;
// }
// Tự động được gọi khi đối tượng ra khỏi phạm vi hoạt động.

// Lệnh delete[] str; giúp giải phóng vùng nhớ trên heap đã được cấp phát bằng new char[...] trước đó, ngăn chặn hoàn toàn tình trạng rò rỉ bộ nhớ (memory leak).

// 4. Các phương thức hỗ trợ
// display() const: In nội dung chuỗi hiện tại ra màn hình. Từ khóa const đảm bảo phương thức này không làm thay đổi giá trị của các biến thành viên bên trong đối tượng.

// changeFirstChar(char c): Cho phép sửa đổi ký tự đầu tiên của chuỗi. Có thêm điều kiện kiểm tra str != nullptr để tránh ứng dụng bị treo (crash) khi vô tình thao tác trên chuỗi rỗng.
