#pragma once
#include "Vehicle.h"
#include <string>
using namespace std;

// Derived class
class Car : public Vehicle
{
private:
    string model;

public:
    // Parameterized constructor delegating to base class constructor
    Car(const string &b, int y, const string &m);

    void showCar() const;
};

// 1. Phân tích khai báo lớp Car (car.h)
// C++

// class Car : public Vehicle {
// public Vehicle: Lớp Car kế thừa công khai (public) từ lớp Vehicle. Điều này có nghĩa là các thuộc tính và phương thức public, protected của Vehicle sẽ giữ nguyên quyền truy cập trong Car.

// string model;: Thuộc tính riêng biệt chỉ có ở lớp Car, bổ sung đặc điểm cho xe hơi.

// Car(const string& b, int y, const string& m);: Constructor của lớp dẫn xuất nhận nhiệm vụ khởi tạo dữ liệu.
