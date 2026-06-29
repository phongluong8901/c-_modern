#pragma once
#include <string>

class Student
{
private:
    std::string name;
    int totalMarks;

public:
    // Constructor with naming conflict resolved using 'this'
    Student(std::string name, int totalMarks);

    // Setter using 'this' to resolve naming conflict
    void setName(const std::string &name);

    // Method chaining: return this pointer
    Student *addMarks(int marks);

    // Operator overloading: return *this by reference
    Student &operator+=(int bonus);

    void display() const;
};
//

// Thuộc tính private: name (tên học sinh) và totalMarks (tổng điểm).

// Constructor & Setter: Nhận tham số đầu vào có tên trùng với biến thành viên.

// Student* addMarks(int marks);: Phương thức trả về một con trỏ trỏ đến đối tượng hiện tại (Student*), cho phép thực hiện kỹ thuật chuỗi phương thức.

// Student& operator+=(int bonus);: Nạp chồng toán tử +=, trả về tham chiếu của đối tượng hiện tại (Student&), cho phép cộng dồn liên tiếp.

//---
