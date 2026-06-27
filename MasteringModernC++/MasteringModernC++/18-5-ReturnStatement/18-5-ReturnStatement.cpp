#include <iostream>
using namespace std;

int main()
{
    cout << "Checking a condition...\n";

    int number;
    cout << "Enter a positive number: ";
    cin >> number;

    if (number <= 0)
    {
        cout << "Number is not positive. Exiting...\n";
        return 1; // Early return
    }

    cout << "You entered: " << number << endl;
    cout << "Continuing program...\n";

    return 0;
}

// Lệnh return 1; trong hàm main() có tác dụng kết thúc chương trình ngay lập tức và báo hiệu cho hệ điều hành biết rằng chương trình đã dừng lại do gặp lỗi (hoặc kết thúc không bình thường).

// Giải thích chi tiết từng thành phần
// return: Từ khóa kết thúc hàm hiện tại (ở đây là hàm main()). Khi máy tính chạy đến lệnh này, nó sẽ nhảy ra khỏi main() và không thực hiện các dòng code bên dưới nữa.

// 1: Con số nguyên trả về cho hệ điều hành (thường được gọi là exit code hoặc status code).

// return 0;: Quy ước ngầm báo hiệu chương trình chạy thành công, hoàn thành tốt đẹp không có vấn đề gì.

// return 1; (hoặc bất kỳ số khác 0 nào): Quy ước thông báo cho hệ điều hành hoặc các phần mềm khác gọi ứng dụng của bạn biết rằng chương trình đã xảy ra lỗi hoặc kết thúc bất thường.