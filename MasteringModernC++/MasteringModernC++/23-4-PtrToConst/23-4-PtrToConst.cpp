#include <iostream>
using namespace std;

void display(const int *ptr)
{
    // *ptr = 20; // Error: Cannot modify the value
    cout << "Value pointed to: " << *ptr << endl;
    ptr++; // Allowed: Pointer can point elsewhere
}

int main()
{
    int x = 10;
    display(&x);
    return 0;
}

//---
// Mặc dù bạn hiểu đúng bản chất con trỏ trỏ tới địa chỉ, nhưng có một điểm rất hay ho và quan trọng trong dòng lệnh này: từ khóa const nằm ở phía trước.

// Hãy nhìn vào cách đặt const:

// const int* ptr; (hoặc const int *ptr;): Đây là con trỏ trỏ tới hằng số (Pointer to Constant).

// Ý nghĩa: Nó bảo vệ giá trị nằm tại địa chỉ đó không bị thay đổi thông qua con trỏ.

// ---
// Điều gì xảy ra bên trong hàm display?
// Không được phép sửa giá trị: Dòng *ptr = 20; bị lỗi và phải viết chú thích (comment) lại. Bạn không thể dùng *ptr để gán lại giá trị mới cho x vì ptr hứa là chỉ đọc (const).

// Được phép thay đổi địa chỉ con trỏ: Dòng ptr++; hoàn toàn hợp lệ. Bản thân con trỏ ptr không phải là hằng số, nó chỉ coi giá trị nó trỏ tới là hằng số. Nó có thể trỏ sang địa chỉ của ô nhớ khác.
