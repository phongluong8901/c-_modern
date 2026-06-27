#include "Laptop.h"

#include <iostream>
using namespace std;

// Base Constructor: Default values
Laptop::Laptop() : brand("Generic"), ram(4)
{
    cout << "Default Constructor Called!" << endl;
}

// Delegating Constructor: Calls Default Constructor
Laptop::Laptop(const string &b) : Laptop()
{ // Delegates to default constructor
    brand = b;
    cout << "Single Parameter Constructor Called!" << endl;
}

// Delegating Constructor: Calls Single Parameter Constructor
Laptop::Laptop(const string &b, int r) : Laptop(b)
{ // Delegates to single parameter constructor
    ram = r;
    cout << "Parameterized Constructor Called!" << endl;
}

void Laptop::display() const
{
    cout << "Laptop: " << brand << ", RAM: " << ram << " GB" << endl;
}

// Đoạn code bạn vừa chia sẻ là một ví dụ rất trực quan và rõ ràng về Delegating Constructors (Hàm tạo ủy quyền) trong C++11. Tính năng này cho phép một hàm tạo gọi tới một hàm tạo khác trong cùng một lớp, giúp tránh lặp lại code khởi tạo.

// 1. Giải thích cơ chế Ủy quyền (Delegation)
// Hàm tạo mặc định (Laptop::Laptop()):

// C++

// Laptop::Laptop() : brand("Generic"), ram(4) { ... }
// Đây là hàm tạo cơ sở (base constructor). Nó thiết lập các giá trị mặc định là thương hiệu "Generic" và 4 GB RAM.

// Hàm tạo 1 tham số (Laptop::Laptop(const string& b)):

// C++

// Laptop::Laptop(const string& b) : Laptop() { ... }
// Sử dụng cú pháp : Laptop() để ủy quyền cho hàm tạo mặc định chạy trước. Sau khi hàm tạo mặc định gán brand="Generic" và ram=4 xong, nó mới chạy tiếp phần thân bên trong để ghi đè brand = b;.

// Hàm tạo 2 tham số (Laptop::Laptop(const string& b, int r)):

// C++

// Laptop::Laptop(const string& b, int r) : Laptop(b) { ... }
// Ủy quyền cho hàm tạo 1 tham số chạy trước, sau đó phần thân của hàm tạo này mới tiếp tục gán ram = r;.

// 2. Diễn biến khi chạy hàm main()

// Laptop l1;
// - Chỉ gọi hàm tạo mặc định.

// Laptop l2("Dell");
// - Gọi hàm tạo 1 tham số.
// - Nó ủy quyền gọi hàm tạo mặc định -> brand thành "Generic", ram thành 4.
// - Quay lại thân hàm tạo 1 tham số -> brand đổi thành "Dell".

// Laptop l3("HP", 16);
// - Gọi hàm tạo 2 tham số.
// - Nó ủy quyền gọi hàm tạo 1 tham số với đối số "HP".
// - Hàm tạo 1 tham số lại tiếp tục ủy quyền gọi hàm tạo mặc định -> brand="Generic", ram=4.
// - Quay lại hàm tạo 1 tham số -> brand="HP".
// - Quay lại hàm tạo 2 tham số -> ram=16.