#include <iostream>
using namespace std;

// Inline function definition
inline int square(int x)
{
    return x * x;
}

int main()
{
    int a = 5;
    int b = 7;

    int x = square(a); // This statement will become:  x = a * a;
    cout << "Square of " << a << " is: " << x << endl;

    x = square(b); // This statement will become:  x = b * b;
    cout << "Square of " << b << " is: " << square(b) << endl;

    return 0;
}

// Từ khóa inline trong C++ là một chỉ dẫn (gởi ý) cho trình biên dịch để tối ưu hóa tốc độ thực thi của chương trình.

// Lệnh này có nghĩa là: "Khi gọi hàm này, thay vì mất thời gian nhảy đến một vùng nhớ khác để thực thi, hãy sao chép trực tiếp toàn bộ nội dung của hàm dán thẳng vào vị trí gọi lệnh".

// Cơ chế hoạt động của hàm thường vs hàm inline
// Để hiểu rõ, hãy xem xét đoạn code x = square(a); trong chương trình của bạn:

// Hàm bình thường (không có inline):

// Chương trình đang chạy ở hàm main(), khi gặp lệnh gọi hàm, nó phải tạm dừng, lưu lại địa chỉ hiện tại, đẩy tham số vào stack, nhảy đến vùng nhớ chứa hàm square để tính toán, sau đó lấy kết quả và nhảy ngược lại main(). Quá trình này gọi là overhead (chi phí phát sinh khi gọi hàm).

// Hàm inline (inline int square(int x)):

// Trình biên dịch sẽ "bơm" trực tiếp đoạn code x = a * a; vào ngay vị trí bạn gọi hàm. Kết quả là chương trình chạy nhanh hơn vì không cần tốn công nhảy qua nhảy lại giữa các vùng nhớ.