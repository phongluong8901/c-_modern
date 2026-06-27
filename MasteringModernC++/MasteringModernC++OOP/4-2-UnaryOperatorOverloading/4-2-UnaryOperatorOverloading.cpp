#include "Temperature.h"
#include <iostream>
using namespace std;

int main()
{
    Temperature t1(25.0);

    cout << "Original ";
    t1.display();

    Temperature t2 = -t1; // Using overloaded unary - operator

    cout << "Inverted ";
    t2.display();

    return 0;
}

// 3. Diễn biến trong hàm main()
// Khởi tạo t1 với giá trị 25.0 và in ra màn hình.

// Thực hiện lệnh Temperature t2 = -t1;:

// Lệnh này gọi phương thức operator- của đối tượng t1.

// Trả về một đối tượng mới mang giá trị -25.0 để gán cho t2.

// In giá trị của t2 ra màn hình.

// 4. Kết quả hiển thị trên màn hình
// Khi biên dịch và chạy chương trình, kết quả sẽ như sau:

// Plaintext

// Original Temperature: 25 deg C
// Inverted Temperature: -25 deg C
