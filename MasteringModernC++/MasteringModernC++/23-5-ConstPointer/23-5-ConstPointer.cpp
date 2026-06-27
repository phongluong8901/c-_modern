#include <iostream>
using namespace std;

void modify(int *const ptr)
{
    *ptr = 50; // Allowed: Value can be modified
    // ptr++;   // Error: Cannot change pointer itself
}

int main()
{
    int x = 25;
    cout << "Before modify: " << x << endl;
    modify(&x);
    cout << "After modify: " << x << endl;
    return 0;
}

// Before modify: 25
// After modify: 50

// Phân biệt const int* và int* const
// Đây là một trong những câu hỏi kinh điển nhất khi học về con trỏ trong C++. Mẹo để không bao giờ bị nhầm là đọc từ phải sang trái.

// 1. const int* ptr (Con trỏ trỏ tới hằng số)
// Đọc từ phải sang trái: ptr là một con trỏ (*), trỏ tới một số nguyên (int), mang tính chất hằng (const).

// Bản chất: Bạn không thể thay đổi giá trị tại ô nhớ mà nó trỏ tới (không được viết *ptr = 50;), nhưng bạn có thể thay đổi địa chỉ mà con trỏ đang nắm giữ (cho phép ptr++; để trỏ đi nơi khác).

// 2. int* const ptr (Con trỏ hằng)
// Đọc từ phải sang trái: ptr là một hằng số (const), đóng vai trò là con trỏ (*), trỏ tới số nguyên (int).

// Bản chất: Bản thân địa chỉ của con trỏ là cố định, không thể trỏ đi nơi khác (dòng ptr++; bị lỗi). Tuy nhiên, bạn hoàn toàn có thể thay đổi giá trị lưu bên trong ô nhớ đó (cho phép *ptr = 50; như đoạn code bạn vừa chạy).