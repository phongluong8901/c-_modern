#include <iostream>
#include <memory>
#include <string>
using namespace std;
#include "Student.h"
#include "Teacher.h"

int main()
{
    // Create a student using shared_ptr
    shared_ptr<Student> s1 = make_shared<Student>("Patricia");

    // Two teachers share the same student
    Teacher t1("Mr. Smith", s1);
    Teacher t2("Ms. Johnson", s1);

    cout << "Current reference count: " << s1.use_count() << endl;

    {
        shared_ptr<Student> s2 = s1; // Another shared_ptr to the same student
        cout << "Reference count inside block: " << s1.use_count() << endl;
    } // s2 goes out of scope here

    cout << "Reference count after block: " << s1.use_count() << endl;

    t1.introduce();
    t2.introduce();
    cout << "Program ending..." << endl;
    return 0;
}

// Student Patricia created.
// Teacher Mr. Smith is assigned a student.
// Teacher Ms. Johnson is assigned a student.
// Current reference count: 3
// Reference count inside block: 4
// Reference count after block: 3
// I am teacher Mr. Smith and my student is: Hi, I am Patricia
// I am teacher Ms. Johnson and my student is: Hi, I am Patricia
// Program ending...
// Student Patricia destroyed.

// 2. Diễn biến thực thi trong hàm main()
// Khởi tạo sinh viên s1

// C++

// shared_ptr<Student> s1 = make_shared<Student>("Patricia");
// Cấp phát bộ nhớ cho sinh viên "Patricia" trên Heap. Bộ đếm tham chiếu (reference count) của s1 hiện tại là 1. In ra: Student Patricia created.

// Gán sinh viên cho giáo viên t1 và t2

// C++

// Teacher t1("Mr. Smith", s1);
// Teacher t2("Ms. Johnson", s1);
// Khi khởi tạo t1 và t2, con trỏ student bên trong từng giáo viên được sao chép từ s1. Bộ đếm tham chiếu tăng lên 3 (gồm s1, t1.student, và t2.student).

// Kiểm tra bộ đếm tham chiếu

// Lệnh in s1.use_count() hiển thị giá trị là 3.

// Khối lệnh {} tạo con trỏ s2

// C++

// {
//     shared_ptr<Student> s2 = s1;
//     cout << "Reference count inside block: " << s1.use_count() << endl;
// }
// Tạo thêm s2 trỏ chung vùng nhớ, bộ đếm tham chiếu tăng lên 4.

// Khi kết thúc khối lệnh dấu ngoặc nhọn }, biến s2 đi ra khỏi phạm vi và bị hủy, bộ đếm tham chiếu giảm trở lại mức 3.

// Gọi phương thức và kết thúc chương trình

// Các lệnh t1.introduce() và t2.introduce() hoạt động bình thường, gọi thông tin sinh viên thông qua con trỏ chia sẻ.

// Khi hàm main() kết thúc, các đối tượng t2, t1, và s1 lần lượt đi ra khỏi phạm vi. Bộ đếm tham chiếu của sinh viên "Patricia" giảm về 0, bộ nhớ trên Heap được tự động giải phóng an toàn. In ra: Student Patricia destroyed.

//---
// 1. Bản chất của con trỏ thông minh (std::shared_ptr)
// Tự động quản lý bộ nhớ: Khác với con trỏ thông thường (phải dùng new rồi tự delete), con trỏ thông minh tự động giải phóng bộ nhớ khi không còn ai sử dụng đến, giúp lập trình viên tránh được lỗi rò rỉ bộ nhớ (memory leak).

// Chia sẻ quyền sở hữu: Đúng như tên gọi, nhiều đối tượng shared_ptr có thể cùng trỏ tới một vùng nhớ trên Heap. Nó sử dụng một cơ chế gọi là bộ đếm tham chiếu (reference count). Mỗi khi có một con trỏ trỏ tới hoặc sao chép từ vùng nhớ đó, bộ đếm tăng lên. Khi một con trỏ bị hủy, bộ đếm giảm đi. Khi bộ đếm về 0, bộ nhớ tự động được dọn dẹp.
