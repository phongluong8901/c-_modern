#include <iostream>
using namespace std;

typedef struct
{
    string name;
    int age;
} Person;

using Student = struct
{
    string name;
    int age;
};

int main()
{
    Person p1 = {"Alice", 20};
    Person p2 = {"Bob", 22};

    cout << p1.name << ", " << p1.age << endl;
    cout << p2.name << ", " << p2.age << endl;

    Student s1{"Carol", 21};
    cout << s1.name << ", " << s1.age << endl;
    return 0;
}

//--- typedef struct
// Từ khóa typedef trong C và C++ được dùng để đặt lại tên cho một kiểu dữ liệu.

// Ở đây, một cấu trúc vô danh (anonymous struct) gồm hai thuộc tính name (kiểu chuỗi) và age (kiểu số nguyên) được tạo ra.

// Từ khóa Person ở cuối đóng vai trò là bí danh (alias) cho struct này. Nhờ vậy, khi khai báo biến ở hàm main, bạn chỉ cần viết Person thay vì phải viết đầy đủ struct tên_cấu_trúc.

//--- using
// Từ khóa using (có từ C++11) cung cấp một cú pháp rõ ràng và hiện đại hơn typedef để tạo bí danh cho các kiểu dữ liệu.

// Câu lệnh này định nghĩa Student là bí danh của cấu trúc ẩn danh phía sau. Nó có chức năng và kết quả hoàn toàn tương đương với cách dùng typedef.
