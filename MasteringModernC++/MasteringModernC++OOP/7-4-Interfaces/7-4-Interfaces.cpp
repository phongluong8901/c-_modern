#include "IMovable.h"
#include "ISoundMaking.h"

#include "Car.h"
#include "Bell.h"
#include "Robot.h"

#include <iostream>
using namespace std;

// ======================== Main Program ========================
int main()
{
    // Interface pointers
    IMovable *movableDevice = new Car();
    ISoundMaking *soundDevice = new Bell();

    movableDevice->move();    // Calls Car's move()
    soundDevice->makeSound(); // Calls Bell's makeSound()

    delete movableDevice;
    delete soundDevice;

    cout << "-----" << endl;

    // Robot implements both interfaces
    Robot robot;

    IMovable *movingRobot = &robot;
    ISoundMaking *soundMakingRobot = &robot;

    movingRobot->move();           // Calls Robot's move()
    soundMakingRobot->makeSound(); // Calls Robot's makeSound()

    return 0;
}

//
// 1. Bản chất của lệnh
// C++

// IMovable* movableDevice = new Car();
// Cấp phát bộ nhớ (new Car()): Từ khóa new yêu cầu hệ thống cấp phát một vùng nhớ trên Heap để tạo ra một đối tượng thực thể thuộc lớp Car, đồng thời gọi Constructor của Car để khởi tạo nó.

// Con trỏ giao diện (IMovable* movableDevice): Khai báo một con trỏ có kiểu IMovable (tên là movableDevice). Con trỏ này chỉ có khả năng lưu trữ địa chỉ của các đối tượng thuộc những lớp kế thừa/thực thi giao diện IMovable.

// Gán địa chỉ: Dấu = gán địa chỉ vùng nhớ của chiếc xe Car vừa tạo cho con trỏ movableDevice.

//---
// 1. Bản chất của việc gọi hàm qua con trỏ
// Khi bạn viết:

// C++

// movableDevice->move();
// Chương trình sẽ thực hiện các bước sau:

// Truy tìm địa chỉ: Con trỏ movableDevice đang lưu giữ địa chỉ ô nhớ của đối tượng Car trên Heap.

// Nhảy tới ô nhớ: Chương trình sẽ nhảy thẳng đến vùng nhớ đó.

// Kích hoạt hàm: Nó tìm và thực thi hàm move() nằm bên trong thực thể Car vừa trỏ tới.

//---
// 1. Phân tích từng vế
// Robot robot;

// Khởi tạo một đối tượng thực thể tên là robot nằm trên Stack (bộ nhớ tự động), chứ không dùng từ khóa new trên Heap như ví dụ chiếc xe Car ở trên.

// &robot

// Toán tử và (&) dùng để lấy địa chỉ ô nhớ của đối tượng robot vừa tạo.

// IMovable *movingRobot = ...;

// Khai báo một con trỏ kiểu giao diện IMovable (tên là movingRobot) và gán địa chỉ của robot cho nó.

// 2. Điểm khác biệt so với new Car()
// Về cách lưu trữ:

// new Car() tạo đối tượng trên Heap, lập trình viên bắt buộc phải dùng lệnh delete để dọn dẹp bộ nhớ khi không dùng nữa nhằm tránh rò rỉ bộ nhớ (memory leak).

// Robot robot; tạo đối tượng trên Stack. Đối tượng này sẽ tự động bị hủy (gọi Destructor) khi chương trình chạy ra khỏi phạm vi khối lệnh của hàm main(), bạn không cần dùng delete.

// Về cách gán:

// Với đối tượng trên Stack, bạn dùng dấu và (&) để trỏ con trỏ giao diện vào nó.

// Với đối tượng trên Heap, bạn gán trực tiếp kết quả trả về của từ khóa new
