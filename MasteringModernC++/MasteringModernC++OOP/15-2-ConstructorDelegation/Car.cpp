#include "Car.h"

#include <iostream>
using namespace std;

// Derived class
// Parameterized constructor delegating to base class constructor
Car::Car(const string &b, int y, const string &m) : Vehicle(b, y), model(m)
{
    cout << "Car Constructor called for model: " << model << endl;
}

void Car::showCar() const
{
    showVehicle(); // Call base class function
    cout << "Model: " << model << endl;
}

// 2. Phân tích định nghĩa lớp Car (car.cpp)
// Ủy quyền gọi Constructor lớp cơ sở
// C++

// Car::Car(const string& b, int y, const string& m) : Vehicle(b, y), model(m) {
//     cout << "Car Constructor called for model: " << model << endl;
// }
// Danh sách khởi tạo thành viên (: Vehicle(b, y), model(m)):

// C++ yêu cầu trước khi lớp dẫn xuất (Car) được tạo hoàn chỉnh, phần khung của lớp cơ sở (Vehicle) phải được hình thành trước.

// Lệnh Vehicle(b, y) truyền trực tiếp tham số b (thương hiệu) và y (năm sản xuất) lên để gọi Constructor của lớp Vehicle.

// Tiếp theo, khởi tạo thuộc tính riêng model(m) của Car.

// Thân hàm { ... } chỉ đơn thuần in ra thông báo đối tượng Car đã được tạo thành công sau khi các bước cấp phát bộ nhớ hoàn tất.
