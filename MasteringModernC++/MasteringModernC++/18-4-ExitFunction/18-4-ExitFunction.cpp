#include <iostream>
using namespace std;

int main()
{
    cout << "Program started\n";

    int age;
    cout << "Enter your age: ";
    cin >> age;

    if (age < 0)
    {
        cout << "Invalid input. Terminating...\n";
        exit(1); // Exit with error
    }

    cout << "Valid age entered: " << age << endl;
    cout << "Program ending normally\n";
    return 0;
}

// Đoạn code exit(1); là một lệnh dùng để kết thúc toàn bộ chương trình ngay lập tức tại đúng dòng đó, bất kể chương trình vẫn còn các câu lệnh hay hàm khác ở phía sau.

// Giải thích chi tiết từng thành phần
// exit: Đây là một hàm (nằm trong thư viện <cstdlib>) có nhiệm vụ dừng chương trình và trả quyền kiểm soát lại cho hệ điều hành (như Windows, Linux/macOS).

// (1): Con số truyền vào bên trong ngoặc là mã trạng thái thoát (exit code).

// exit(0): Báo hiệu chương trình kết thúc thành công, bình thường, không có lỗi.

// exit(1) (hoặc bất kỳ số khác 0 nào): Báo hiệu chương trình kết thúc bất thường, có lỗi xảy ra.

// Điều gì xảy ra trong đoạn code của bạn?
// Khi màn hình hiện dòng chữ Enter your age: , nếu bạn lỡ tay nhập một số âm (ví dụ: -5).

// Chương trình chạy tới khối lệnh if (age < 0): Nó thấy điều kiện đúng nên nhảy vào trong.

// Nó in ra dòng cảnh báo: Invalid input. Terminating...

// Gặp lệnh exit(1);: Chương trình dừng lại lập tức. Nó không thèm chạy các dòng code tiếp theo bên dưới như Valid age entered hay Program ending normally.

// Nó gửi tín hiệu 1 về cho hệ điều hành để hệ điều hành biết ứng dụng vừa bị lỗi hoặc bị dừng cưỡng bức.