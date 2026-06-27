#include <iostream>
#include "Student.h"
using namespace std;

int main()
{
    // Object using Default Constructor
    Student student1;
    student1.display();

    cout << endl;

    // Object using Parameterized Constructor
    Student student2("Alice", 20, 88.5f);
    student2.display();

    cout << endl;

    // Another object using Parameterized Constructor with different values
    Student student3("Bob", 22, 91.0f);
    student3.display();

    Student student4("James");
    student4.display();
    return 0;
}

// Đoạn code bạn vừa cung cấp là một ví dụ rất trực quan về Nạp chồng hàm tạo (Constructor Overloading) và Danh sách khởi tạo (Initialization List) trong C++ hướng đối tượng.

// 1. Nạp chồng hàm tạo (Constructor Overloading)
// Giống như việc bạn có thể nạp chồng (overload) các hàm thông thường, lớp Student có thể có nhiều hàm tạo với các tham số đầu vào khác nhau để linh hoạt trong việc khởi tạo đối tượng:

// Hàm tạo mặc định (Student()): Không có tham số, dùng khi bạn muốn tạo một sinh viên với thông tin khởi đầu rỗng/mặc định.

// Hàm tạo 3 tham số (Student(string, int, float)): Dùng khi bạn đã có đầy đủ thông tin về tên, tuổi và điểm số của sinh viên.

// Hàm tạo 1 tham số (Student(string)): Dùng khi bạn chỉ biết tên của sinh viên, còn tuổi và điểm sẽ được tự động gán giá trị mặc định.

//----
// Default Constructor Called
// Name: Unknown, Age: 0, Grade: 0

// Parameterized Constructor Called
// Name: Alice, Age: 20, Grade: 88.5

// Parameterized Constructor Called
// Name: Bob, Age: 22, Grade: 91

// Parameterized Constructor Called with one parameter
// Name: James, Age: 15, Grade: 0