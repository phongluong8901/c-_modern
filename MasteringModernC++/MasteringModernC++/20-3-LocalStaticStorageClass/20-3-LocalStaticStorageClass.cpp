#include <iostream>
using namespace std;

void demoStaticLocal()
{
    static int count = 0; // Initialized only once
    count++;
    cout << "Function called " << count << " times." << endl;
}

int main()
{
    demoStaticLocal();
    demoStaticLocal();
    demoStaticLocal();
    return 0;
}

// Từ khóa static khi đặt trước một biến cục bộ bên trong hàm có tác dụng giữ lại giá trị của biến đó ngay cả khi hàm đã kết thúc, thay vì xóa nó đi như các biến bình thường.

// Lệnh này có nghĩa là: "Hãy tạo ô nhớ cho biến count và gán số 0 vào đó đúng một lần duy nhất khi chương trình chạy qua dòng này lần đầu. Ở các lần gọi hàm sau, hãy bỏ qua bước khởi tạo và sử dụng tiếp giá trị đang có".

// Cơ chế hoạt động của biến tĩnh (static)
// Để dễ hình dung, hãy so sánh biến tĩnh với biến bình thường:

// Biến cục bộ bình thường: Mỗi khi hàm được gọi, máy tính cấp phát một ô nhớ mới, chạy xong lệnh trong hàm thì xóa sạch ô nhớ đó. Lần gọi sau gọi lại từ đầu.

// Biến tĩnh (static int count = 0;): Biến count được lưu vào một vùng nhớ đặc biệt (vùng nhớ toàn cục/tĩnh), tồn tại xuyên suốt vòng đời của ứng dụng.

// Điều gì xảy ra trong đoạn code của bạn?Chương trình gọi hàm demoStaticLocal() 3 lần liên tiếp trong main():Lần gọi 1: * Khởi tạo count = 0 (chỉ diễn ra lần này).count++ $\rightarrow$ count tăng lên thành 1.In ra màn hình: Function called 1 times.
// Lần gọi 2: * Bỏ qua lệnh static int count = 0. Biến count vẫn giữ giá trị 1 từ lần gọi trước.count++ $\rightarrow$ count tăng lên thành 2.In ra màn hình: Function called 2 times.
// Lần gọi 3: * Tiếp tục giữ giá trị 2.count++ $\rightarrow$ count tăng lên thành 3.In ra màn hình: Function called 3 times.
// Kết quả cuối cùng hiển thị trên màn hình console sẽ là:

// Plaintext

// Function called 1 times.
// Function called 2 times.
// Function called 3 times.