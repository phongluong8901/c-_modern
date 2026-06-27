#include <iostream>
using namespace std;

void view(const int *const ptr)
{
    // *ptr = 30; // Error: Cannot modify value
    // ptr++;     // Error: Cannot change pointer
    cout << "Value pointed to: " << *ptr << endl; // Only read
}

int main()
{
    int x = 100;
    view(&x);
    return 0;
}

// Đây là sự kết hợp của cả hai loại const mà bạn vừa học ở trên. Hãy tiếp tục đọc từ phải sang trái:

// ptr là một hằng số (const), đóng vai trò là con trỏ (*), trỏ tới một số nguyên (int), mang tính chất hằng (const).

// Bản chất của kiểu này:
// Không đổi được địa chỉ: Bản thân con trỏ ptr là hằng số, nên bạn không thể thay đổi địa chỉ của nó (lệnh ptr++; bị lỗi, phải ẩn đi).

// Không sửa được giá trị: Giá trị mà nó trỏ tới cũng là hằng số, nên bạn không thể sửa đổi giá trị qua con trỏ này (lệnh *ptr = 30; bị lỗi, phải ẩn đi).

// Chỉ được phép đọc (Read-only): Nó là sự bảo vệ kép. Bạn chỉ có thể dùng cout để xem giá trị (*ptr) chứ không thể làm bất cứ thao tác ghi đè hay trỏ đi nơi khác.
