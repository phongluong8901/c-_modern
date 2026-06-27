#include <iostream>
using namespace std;

void demoRegister()
{
    register int counter;

    for (counter = 0; counter < 5; ++counter)
    {
        cout << "Counter: " << counter << endl;
    }
}

int main()
{
    demoRegister();
    return 0;
}

// Từ khóa register trong C++ là một gợi ý (hint) gửi tới trình biên dịch nhằm tối ưu hóa tốc độ cho các biến được sử dụng liên tục.

// Lệnh này có nghĩa là: "Biến này được truy cập hoặc thay đổi liên tục với tần suất rất cao. Thay vì lưu nó ở RAM, hãy cố gắng đưa nó trực tiếp vào thanh ghi (register) của CPU để máy tính không tốn thời gian tìm kiếm" .

// Cơ chế hoạt động
// RAM (Bộ nhớ chính): Nơi lưu trữ biến thông thường. CPU sẽ mất một khoảng thời gian (dù rất nhỏ) để đọc/ghi dữ liệu từ RAM.

// Thanh ghi (Register): Vùng nhớ nằm ngay trên chip CPU, có tốc độ truy xuất nhanh nhất.

// Khi bạn đánh dấu register int counter;, trình biên dịch sẽ ưu tiên cấp phát biến counter vào thanh ghi của CPU thay vì RAM, giúp vòng lặp chạy nhanh hơn một chút.

// Những điều quan trọng cần biết về register
// Chỉ là một lời đề nghị: Giống như từ khóa inline, trình biên dịch ngày nay rất thông minh. Chúng có thể tự động tối ưu hóa các biến cục bộ mà không cần bạn phải viết chữ register.

// Không thể lấy địa chỉ bộ nhớ: Vì biến nằm trong thanh ghi của CPU chứ không nằm trên RAM, bạn không thể sử dụng toán tử và & để lấy địa chỉ ô nhớ của biến register. Nếu bạn cố tình lấy địa chỉ (ví dụ: &counter), trình biên dịch sẽ tự động ép biến đó phải quay về lưu ở RAM.

// Lưu ý về tiêu chuẩn C++: * Từ C++11 trở về trước, từ khóa này được sử dụng phổ biến trong các hệ thống nhúng hoặc lập trình phần cứng tối đa hóa tốc độ.

// Từ C++17, từ khóa register đã chính thức bị loại bỏ (deprecated/removed) và không còn tác dụng gì nữa, trình biên dịch hiện đại sẽ chỉ đơn thuần bỏ qua nó để giữ tính tương thích ngược.