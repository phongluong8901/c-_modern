#include "Student.h"

// Default Constructor (Constructor Overloading)
Student::Student() : name("Unknown"), age(0), grade(0.0f)
{
    cout << "Default Constructor Called" << endl;
}

// Parameterized Constructor with Initialization List
Student::Student(string studentName, int studentAge, float studentGrade)
    : name(studentName), age(studentAge), grade(studentGrade)
{
    cout << "Parameterized Constructor Called" << endl;
}

Student::Student(string studentName) : name(studentName), age(15), grade(0.0f)
{
    cout << "Parameterized Constructor Called with one parameter" << endl;
}

void Student::display() const
{
    cout << "Name: " << name << ", Age: " << age << ", Grade: " << grade << endl;
}

// 2. Danh sách khởi tạo (Initialization List)
// Trong file .cpp, bạn thấy cú pháp sử dụng dấu hai chấm : trước thân hàm tạo:

// C++

// Student::Student(string studentName, int studentAge, float studentGrade)
//     : name(studentName), age(studentAge), grade(studentGrade) { ... }
// Cơ chế hoạt động: Nó gán trực tiếp giá trị cho các biến thành viên ngay tại thời điểm bộ nhớ của đối tượng được cấp phát.

// Ưu điểm: Hiệu năng cao hơn so với việc tạo đối tượng trước rồi mới gán giá trị bằng dấu = bên trong thân hàm tạo, đặc biệt quan trọng đối với các kiểu dữ liệu phức tạp hoặc đối tượng.
