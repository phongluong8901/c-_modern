#include "Temperature.h"
#include <iostream>
using namespace std;
// Constructor
Temperature::Temperature(float temp) : celsius(temp) {}

// Overloading unary - operator to invert the temperature
Temperature Temperature::operator-() const
{
    return Temperature(-celsius);
}

void Temperature::display() const
{
    cout << "Temperature: " << celsius << " deg C" << endl;
}

// 2. Phân tích file cài đặt (.cpp)
// Hàm tạo: Gán trực tiếp giá trị temp vào biến thành viên celsius thông qua danh sách khởi tạo.

// Cài đặt toán tử -:

// C++

// Temperature Temperature::operator-() const {
//     return Temperature(-celsius);
// }
// Nó lấy giá trị celsius hiện tại, đảo dấu thành -celsius.

// Sau đó gọi hàm tạo Temperature(...) để tạo ra và trả về một đối tượng tạm thời mang giá trị nhiệt độ mới đã bị đảo dấu. Đối tượng ban đầu hoàn toàn không bị ảnh hưởng.
