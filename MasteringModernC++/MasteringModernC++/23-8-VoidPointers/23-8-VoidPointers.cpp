#include <iostream>
using namespace std;

int main()
{
    int x = 42;
    double y = 3.14;
    char ch = 'A';

    void *ptr;

    // Pointing to an int
    ptr = &x;
    cout << "Void pointer pointing to int: " << *(static_cast<int *>(ptr)) << endl;

    // Pointing to a double
    ptr = &y;
    cout << "Void pointer pointing to double: " << *(static_cast<double *>(ptr)) << endl;

    // Pointing to a char
    ptr = &ch;
    cout << "Void pointer pointing to char: " << *(static_cast<char *>(ptr)) << endl;

    return 0;
}

// Void pointer pointing to int: 42
// Void pointer pointing to double: 3.14
// Void pointer pointing to char: A

//---
// 1. void* ptr là gì?
// void* là một con trỏ tổng quát (generic pointer) trong C++. Nó có thể chứa địa chỉ của bất kỳ kiểu dữ liệu nào (như int, double, char, hoặc các đối tượng struct/class).

// 2. Ưu điểm và hạn chế của void*
// Linh hoạt: Bạn có thể gán bất kỳ địa chỉ biến nào cho nó (như ptr = &x;, ptr = &y;, ptr = &ch;).

// Không thể truy xuất trực tiếp (Dereference): Vì nó không biết nó đang trỏ đến kiểu dữ liệu nào, dung lượng bao nhiêu byte, nên bạn không thể viết *ptr để lấy giá trị.

//---
// 3. Ép kiểu với static_cast
// Để lấy được giá trị nằm trong ô nhớ mà void* đang trỏ tới, bạn bắt buộc phải nói cho trình biên dịch biết kiểu dữ liệu thực tế của nó là gì thông qua việc ép kiểu.

// Cú pháp sử dụng trong code của bạn:

// C++

// *(static_cast<int*>(ptr))
// static_cast<int*>(ptr): Chuyển đổi con trỏ tổng quát void* trở lại thành con trỏ số nguyên int*.

// *: Toán tử truy xuất vùng nhớ để lấy giá trị số nguyên thực tế.