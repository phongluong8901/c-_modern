#include "Student.h"

#include <iostream>

// Constructor with naming conflict resolved using 'this'
Student::Student(std::string name, int totalMarks)
{
    this->name = name;
    this->totalMarks = totalMarks;
}

// Setter using 'this' to resolve naming conflict
void Student::setName(const std::string &name)
{
    this->name = name;
}

// Method chaining: return this pointer
Student *Student::addMarks(int marks)
{
    this->totalMarks += marks;
    return this;
}

// Operator overloading: return *this by reference
Student &Student::operator+=(int bonus)
{
    this->totalMarks += bonus;
    return *this;
}

void Student::display() const
{
    std::cout << "Student: " << name << ", Total Marks: " << totalMarks << std::endl;
}

//
// 1. Với addMarks (Dùng con trỏ Student*)
// C++

// Student* Student::addMarks(int marks) {
//     this->totalMarks += marks;
//     return this;
// }
// Trả về cái gì: Trả về this, mà this là một con trỏ (lưu địa chỉ ô nhớ của đối tượng hiện tại, kiểu Student*).

// Cách gọi: Vì trả về con trỏ, để gọi tiếp phương thức trên cùng một dòng, bạn bắt buộc phải dùng toán tử mũi tên ->:

// C++

// s1.addMarks(5)->addMarks(10);
// Đặc điểm: Dùng con trỏ thì có thể trả về nullptr, nhưng cú pháp gọi liên tiếp nhìn hơi rối mắt (phải dùng ->).

// 2. Với operator+= (Dùng tham chiếu Student&)
// C++

// Student& Student::operator+=(int bonus) {
//     this->totalMarks += bonus;
//     return *this;
// }
// Trả về cái gì: Trả về *this, dấu * ở đây là toán tử giải tham chiếu, nghĩa là nó trả về chính đối tượng thực sự (dưới dạng tham chiếu Student&), chứ không phải địa chỉ.

// Cách gọi: Vì trả về chính đối tượng, bạn có thể thao tác trực tiếp bằng dấu chấm . hoặc dùng ngoặc để cộng dồn liên tiếp tự nhiên như các kiểu dữ liệu nguyên thủy:

// C++

// (s1 += 10) += 5;
// Đặc điểm: Tham chiếu bắt buộc phải tham chiếu tới một đối tượng hợp lệ (không thể là nullptr), an toàn hơn và là chuẩn mực khi viết nạp chồng toán tử trong C++ để đối tượng hoạt động giống hệt các biến int, double thông thường.

//---
// Chúng không thể đổi chỗ cho nhau trực tiếp được vì bản chất kiểu trả về của chúng khác nhau (một bên là đóng gói địa chỉ bằng con trỏ, một bên là truy xuất trực tiếp đối tượng qua tham chiếu), dẫn đến cách gọi lệnh tiếp theo hoàn toàn khác biệt.

// 1. Nếu bạn cố tình đổi ngược lại thì sao?
// Trường hợp 1: Sửa addMarks trả về tham chiếu (Student&)
// Nếu đổi addMarks thành trả về tham chiếu, bạn sẽ không thể viết chuỗi lệnh bằng dấu mũi tên -> nữa. Trình biên dịch sẽ báo lỗi vì toán tử -> chỉ dùng được cho con trỏ. Bạn sẽ phải viết lại thành:

// C++

// s1.addMarks(5).addMarks(10); // Dùng dấu chấm thay vì mũi tên
// Trường hợp 2: Sửa operator+= trả về con trỏ (Student*)
// Nếu đổi toán tử += trả về con trỏ, đối tượng của bạn sẽ mất đi tính tự nhiên của toán tử. Bạn không thể viết s1 += 5 một cách đơn giản được nữa mà phải dùng cú pháp rối rắm hoặc giải tham chiếu phức tạp:

// C++

// (*s1 += 10) += 5; // Phải thêm dấu * ở đầu để lấy giá trị thực thể
// 2. Tại sao lại sinh ra hai cách viết này?
// Trong thiết kế hướng đối tượng C++, mỗi kiểu trả về phục vụ một mục đích chuyên biệt:

// Trả về con trỏ (this) thường được dùng cho các hàm xây dựng chuỗi lệnh (Method Chaining) thuần túy thông qua cú pháp mũi tên ->, rất phổ biến khi thiết kế các thư viện hoặc trình xây dựng đối tượng (Builder Pattern).

// Trả về tham chiếu (*this) là quy chuẩn vàng khi nạp chồng toán tử tính toán (như +=, -=, =). Nó giúp đối tượng do bạn tự định nghĩa hoạt động mượt mà, tự nhiên và tuân theo nguyên tắc ngầm hiểu y hệt như các biến số nguyên int hay số thực double có sẵn trong C++.
