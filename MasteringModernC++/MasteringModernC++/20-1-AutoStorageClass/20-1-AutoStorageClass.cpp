#include <iostream>
using namespace std;

void demoAuto()
{
    int x = 5; // Old-style usage, rarely used now
    cout << "Value of x (auto): " << x << endl;

    // Modern C++ (C++11 onwards): type inference
    auto y = 10.5;    // y is deduced to be double
    auto z = "Hello"; // z is deduced to be const char*
    cout << "Type inferred y: " << y << ", z: " << z << endl;
}

int main()
{
    demoAuto();
    return 0;
}

// Về mặt tốc độ, auto không làm cho chương trình chạy nhanh hơn hoặc chậm đi.

// Khi bạn viết auto y = 10.5;, trình biên dịch sẽ tự động thay thế từ khóa auto thành double ngay trong lúc dịch mã nguồn thành mã máy.

// Khi chạy chương trình, nó hoàn toàn giống hệt như khi bạn gõ double y = 10.5; bằng tay. Không có bất kỳ thuật toán phân tích kiểu dữ liệu nào diễn ra trong lúc ứng dụng đang chạy, nên tốc độ xử lý là nhanh như nhau (100% bằng nhau).