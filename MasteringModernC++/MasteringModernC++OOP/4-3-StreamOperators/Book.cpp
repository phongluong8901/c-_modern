#include "Book.h"
#include <iostream>
#include <limits>
using namespace std;

// Overloading << operator to display Book details
ostream &operator<<(ostream &out, const Book &b)
{
    out << "Title: " << b.title << endl;
    out << "Author: " << b.author << endl;
    out << "Year: " << b.year << endl;
    return out;
}

// Overloading >> operator to input Book details
istream &operator>>(istream &in, Book &b)
{
    cout << "Enter Title: ";
    getline(in, b.title);

    cout << "Enter Author: ";
    getline(in, b.author);

    cout << "Enter Year: ";
    in >> b.year;

    // Clear the input buffer to handle the newline character
    in.ignore(numeric_limits<streamsize>::max(), '\n');

    return in;
}

// 1. Nạp chồng toán tử Xuất (<<)
// C++

// ostream &operator<<(ostream &out, const Book &b)
// {
//     out << "Title: " << b.title << endl;
//     out << "Author: " << b.author << endl;
//     out << "Year: " << b.year << endl;
//     return out;
// }
// Kiểu trả về ostream &: Trả về tham chiếu đến đối tượng luồng đầu ra (ostream). Điều này cho phép bạn xâu chuỗi nhiều lệnh xuất liên tiếp nhau, ví dụ như cout << myBook << " Hoan tat".

// Tham số ostream &out: Đại diện cho luồng xuất (thường là cout), được truyền dưới dạng tham chiếu để hàm thao tác trực tiếp trên cùng một luồng.

// Tham số const Book &b: Truyền đối tượng sách vào dưới dạng tham chiếu hằng (const) để tránh tốn bộ nhớ sao chép và cam kết hàm này sẽ không làm thay đổi thông tin cuốn sách khi in.

// return out;: Trả về chính luồng out để kết thúc quá trình in.

// 2. Nạp chồng toán tử Nhập (>>)
// C++

// istream &operator>>(istream &in, Book &b)
// {
//     cout << "Enter Title: ";
//     getline(in, b.title);

//     cout << "Enter Author: ";
//     getline(in, b.author);

//     cout << "Enter Year: ";
//     in >> b.year;

//     in.ignore(numeric_limits<streamsize>::max(), '\n');

//     return in;
// }
// Tham số istream &in: Đại diện cho luồng nhập (thường là cin).

// Sử dụng getline(in, ...): Giúp đọc được toàn bộ dòng ký tự bao gồm cả dấu cách (ví dụ: tên sách hoặc tên tác giả có thể gồm nhiều từ).

// Nhập số nguyên in >> b.year: Khi người dùng nhập năm và nhấn phím Enter, ký tự xuống dòng (\n) vẫn còn sót lại bên trong bộ nhớ đệm (buffer) của luồng nhập.

// in.ignore(...): Lệnh này có nhiệm vụ dọn dẹp, loại bỏ ký tự xuống dòng \n còn thừa đó. Nếu không có lệnh này, ký tự \n sẽ tự động lọt vào các lệnh đọc chuỗi getline tiếp theo, gây ra lỗi trôi lệnh.

// return in;: Trả về luồng in để hỗ trợ việc xâu chuỗi các thao tác nhập dữ liệu.