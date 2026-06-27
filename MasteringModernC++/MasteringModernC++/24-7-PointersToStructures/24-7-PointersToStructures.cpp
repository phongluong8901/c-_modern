#include <iostream>
#include <string>
using namespace std;

// Structure definition
struct Employee
{
    string name;
    int id;
    double salary;
};

// Function that accepts a pointer to structure
void displayEmployeeDetails(Employee *empPtr)
{
    cout << "\n[Inside Function] Employee Details:" << endl;
    cout << "ID     : " << empPtr->id << endl;
    cout << "Name   : " << empPtr->name << endl;
    cout << "Salary : $" << empPtr->salary << endl;
}

int main()
{
    // Declare and initialize a structure variable
    Employee emp = {"Alice", 102, 60000.0};

    // Declare a pointer to structure and assign it the address of emp
    Employee *ptr = &emp;

    // Accessing members using dot operator (structure variable)
    cout << "[Using Dot Operator]" << endl;
    cout << "ID     : " << emp.id << endl;
    cout << "Name   : " << emp.name << endl;
    cout << "Salary : $" << emp.salary << endl;

    // Accessing members using arrow operator (structure pointer)
    cout << "\n[Using Arrow Operator]" << endl;
    cout << "ID     : " << ptr->id << endl;
    cout << "Name   : " << ptr->name << endl;
    cout << "Salary : $" << ptr->salary << endl;

    // Call function and pass pointer to structure
    displayEmployeeDetails(ptr);

    return 0;
}

// [Using Dot Operator]
// ID     : 102
// Name   : Alice
// Salary : $60000

// [Using Arrow Operator]
// ID     : 102
// Name   : Alice
// Salary : $60000

// [Inside Function] Employee Details:
// ID     : 102
// Name   : Alice
// Salary : $60000

//---
// 1. Employee* ptr = &emp; (Đúng)
// &emp: Toán tử & có nghĩa là lấy địa chỉ của biến emp.

// Employee* ptr: Khai báo một biến con trỏ ptr (có nhiệm vụ lưu giữ địa chỉ bộ nhớ).

// Ý nghĩa: Gán địa chỉ của biến struct emp cho con trỏ ptr. Lúc này, con trỏ ptr đang trỏ tới vùng nhớ của emp.

// 2. Employee* ptr = emp; (Sai / Lỗi biên dịch)
// emp: Bản thân emp là một biến struct (chứa dữ liệu thực tế, không phải là địa chỉ).

// Employee* ptr: Đây là một con trỏ, nó chỉ có thể chứa giá trị là một địa chỉ bộ nhớ (kiểu số nguyên hệ hex, ví dụ: 0x6ffdf4).

// Ý nghĩa: Bạn đang cố gắng gán trực tiếp một khối dữ liệu struct (emp) vào một biến chuyên lưu địa chỉ, điều này không hợp lệ trong C++ và trình biên dịch sẽ báo lỗi kiểu dữ liệu (mismatched types).
