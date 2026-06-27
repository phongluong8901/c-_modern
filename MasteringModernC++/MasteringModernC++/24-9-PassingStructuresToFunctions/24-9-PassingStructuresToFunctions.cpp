#include <iostream>
#include <cstring>
using namespace std;

struct Student
{
    char name[50];
    int age;
    float marks;
};

struct Employee
{
    char name[30];
    float salary;
};

struct Person
{
    char name[30];
    int age;
};

// 1. Pass structure by value (creates a copy)
void displayByValue(Student s)
{
    s.age += 1; // Modifies the local copy
    cout << "\n[Inside displayByValue]" << endl;
    cout << "Name: " << s.name << ", Age: " << s.age << ", Marks: " << s.marks << endl;
}

// 2. Pass structure by reference (modifies original)
void modify(Employee &e)
{
    e.salary += 5000.0;
    cout << "Updated Salary: " << e.salary << endl;
}

// 3. Pass structure by pointer
void update(Person *p)
{
    p->age += 1;
    cout << "Updated Age: " << p->age << endl;
}

// 4. Return structure from a function (by value)
Student createStudent()
{
    Student s;
    strcpy_s(s.name, "Bob");
    s.age = 19;
    s.marks = 92.5;
    return s;
}

// 5. BAD: Returning pointer to local variable (undefined behavior)
Employee *getEmployee()
{
    Employee emp = {"John", 101}; // Local variable
    return &emp;                  // Returning address of local variable
}

// 6. GOOD: Returning pointer to static structure
Student *safeStaticStudent()
{
    static Student s;
    strcpy_s(s.name, "Grace");
    s.age = 40;
    s.marks = 80;
    return &s; // OK: static variable lives throughout program
}

int main()
{
    cout << "===== Structure Passing Demo =====\n";

    Student s1 = {"Alice", 20, 88.5};
    Employee e1 = {"John", 20000.0f};
    Person p1 = {"Grace", 22};

    cout << "\n[Before displayByValue] Age = " << s1.age;
    displayByValue(s1);
    cout << "[After displayByValue] Age = " << s1.age << " (Unchanged)\n";

    cout << "\n[Before modify] Salary = " << e1.salary;
    modify(e1);
    cout << "[After modify] Salary = " << e1.salary << " (Changed)\n";

    cout << "\n[Before update] Age = " << p1.age;
    update(&p1);
    cout << "[After update] Age = " << p1.age << " (Changed)\n";

    cout << "\n===== Returning Structure by Value =====\n";
    Student s2 = createStudent();
    cout << "Returned Student: Name = " << s2.name << ", Age = " << s2.age << ", Marks = " << s2.marks << endl;

    cout << "\n===== Returning Pointer to Local Structure (Unsafe) =====\n";
    Employee *p2 = getEmployee(); // Don't do this in real code
    cout << "Dangerous Employee: Name = " << p2->name << ", Salary = " << p2->salary << " (Undefined behavior!)\n";

    cout << "\n===== Returning Pointer to Static Structure (Safe) =====\n";
    Student *s4 = safeStaticStudent(); // Safe
    cout << "Static Student: Name = " << s4->name << ", Age = " << s4->age << ", Marks = " << s4->marks << endl;

    return 0;
}

// ===== Structure Passing Demo =====

// [Before displayByValue] Age = 20
// [Inside displayByValue]
// Name: Alice, Age: 21, Marks: 88.5
// [After displayByValue] Age = 20 (Unchanged)

// [Before modify] Salary = 20000Updated Salary: 25000
// [After modify] Salary = 25000 (Changed)

// [Before update] Age = 22
// Updated Age: 23
// [After update] Age = 23 (Changed)

// ===== Returning Structure by Value =====
// Returned Student: Name = Bob, Age = 19, Marks = 92.5

// ===== Returning Pointer to Local Structure (Unsafe) =====
// Dangerous Employee: Name = John, Salary = 1.4013e-43 (Undefined behavior!)

// ===== Returning Pointer to Static Structure (Safe) =====
// Static Student: Name = Grace, Age = 40, Marks = 80

//---
// 1. Truyền theo giá trị (Pass by Value): void displayByValue(Student s)
// Khi nào dùng: Khi bạn chỉ muốn đọc hoặc hiển thị dữ liệu, và bạn không muốn bất kỳ thao tác nào bên trong hàm làm thay đổi biến ban đầu ở hàm main.

// 2. Truyền tham chiếu (Pass by Reference): void modify(Employee& e)
// Khi nào dùng: Khi bạn muốn hàm can thiệp, cập nhật hoặc chỉnh sửa trực tiếp dữ liệu gốc, hoặc khi struct quá lớn và bạn muốn tránh việc copy tốn kém.

// 3. Cách truyền bằng con trỏ void update(Person* p) có bản chất hoàn toàn giống với truyền tham chiếu (&), tức là hàm có toàn quyền chỉnh sửa trực tiếp dữ liệu gốc và không tạo ra bản sao (copy) nào cả.

//---
// 1. Truyền struct theo giá trị (Pass by Value)
// C++

// void displayByValue(Student s) {
//     s.age += 1;
//     ...
// }
// Cơ chế: Khi gọi hàm displayByValue(s1), C++ sẽ tạo ra một bản sao (copy) hoàn toàn mới của s1 tên là s. Mọi thao tác sửa đổi bên trong hàm chỉ tác động lên bản sao này.

// Đánh giá: Kém tối ưu nếu struct có kích thước lớn. Nó gây lãng phí bộ nhớ và thời gian chạy vì phải copy dữ liệu. Ở hàm main, bạn sẽ thấy tuổi của s1 không hề thay đổi.

// 2. Truyền struct theo tham chiếu (Pass by Reference)
// C++

// void modify(Employee& e) {
//     e.salary += 5000.0;
//     ...
// }
// Cơ chế: Dấu & giúp truyền trực tiếp địa chỉ của biến gốc e1 vào hàm. Không có bản sao nào được tạo ra.

// Đánh giá: Rất tốt. Hàm có thể sửa đổi trực tiếp dữ liệu gốc mà vẫn tiết kiệm bộ nhớ, tốc độ xử lý nhanh.

// 3. Truyền struct theo con trỏ (Pass by Pointer)
// C++

// void update(Person* p) {
//     p->age += 1;
//     ...
// }
// Cơ chế: Hàm nhận vào một địa chỉ (Person* p) thông qua toán tử lấy địa chỉ &p1 từ main. Truy cập thành viên dùng toán tử mũi tên ->.

// Đánh giá: Rất tốt và an toàn, tương đương với tham chiếu. Đây là phong cách lập trình phổ biến trong C.

//---
// 4. Trả struct từ hàm theo giá trị (Return by Value)
// C++

// Student createStudent() {
//     Student s;
//     ...
//     return s;
// }
// Cơ chế: Biến s được tạo cục bộ trong hàm, sau đó được trả về cho s2 ở hàm main.

// Đánh giá: Tốt. Mặc dù trả về giá trị, các trình biên dịch C++ hiện đại đều áp dụng cơ chế tối ưu hóa (RVO - Return Value Optimization), nghĩa là nó không copy dữ liệu mà trực tiếp xây dựng dữ liệu bên trong biến s2.

// 5. CẢNH BÁO: Trả con trỏ tới biến cục bộ (Undefined Behavior)
// C++

// Employee* getEmployee() {
//     Employee emp = { "John", 101 };
//     return &emp;
// }
// Cơ chế: Biến emp là biến cục bộ, chỉ tồn tại bên trong hàm getEmployee(). Khi hàm kết thúc, ô nhớ của emp bị giải phóng. Việc trả về địa chỉ &emp dẫn đến việc con trỏ p2 trỏ vào một vùng nhớ rác (Undefined Behavior).

// Đánh giá: RẤT TỒI / NGUY HIỂM. Không bao giờ được viết code như thế này trong thực tế.

// 6. Trả con trỏ tới biến tĩnh (Safe Static)
// C++

// Student* safeStaticStudent() {
//     static Student s;
//     ...
//     return &s;
// }
// Cơ chế: Từ khóa static ép biến s tồn tại xuyên suốt vòng đời của chương trình, không bị hủy khi hàm kết thúc.

// Đánh giá: An toàn, nhưng cần cân nhắc kỹ. Biến tĩnh dùng chung một vùng nhớ duy nhất, nếu gọi hàm này nhiều lần ở các luồng (threads) khác nhau sẽ dễ gây ra lỗi tranh chấp dữ liệu (data race).
