#include <iostream>
using namespace std;

struct Student
{
    string name;
    int age;
    int *marks; // Pointer to an array of integers
};

int main()
{
    Student s1;
    s1.name = "Alice";
    s1.age = 20;

    // Array to hold marks
    int marks[] = {85, 90, 78};
    // s1.marks = marks; gán địa chỉ phần tử đầu tiên của mảng marks vào con trỏ
    s1.marks = marks; // Assign pointer to existing array

    cout << "Name: " << s1.name << endl;
    cout << "Age: " << s1.age << endl;
    cout << "Marks: ";
    for (int i = 0; i < 3; ++i)
    {
        cout << s1.marks[i] << " "; // tuong duong *(s1.marks + i)
    }
    cout << endl;

    return 0;
}

// Name: Alice
// Age: 20
// Marks: 85 90 78

//---
// Cơ chế hoạt động của s1.marks[i]
// Khi trình biên dịch nhìn thấy s1.marks[i], nó không hiểu ngay lập tức như một mảng thông thường, mà nó sẽ tự động dịch câu lệnh đó ra thành:

// *(s1.marks + i)

// Cơ chế này hoạt động như sau:

// s1.marks: Đang giữ địa chỉ của ô nhớ chứa số 85 (vị trí [0]).

// + i: Trình biên dịch sẽ tự động nhảy cách một khoảng bằng đúng kích thước của kiểu dữ liệu int (4 byte) nhân với i.

// Khi i = 0: Nhảy 0 bước $\rightarrow$ Trỏ tới &marks[0] (giá trị là 85).Khi i = 1: Nhảy 1 bước (tương đương tiến thêm 4 byte) $\rightarrow$ Trỏ tới &marks[1] (giá trị là 90).Khi i = 2: Nhảy 2 bước (tương đương tiến thêm 8 byte) $\rightarrow$ Trỏ tới &marks[2] (giá trị là 78).
// Dấu * ở ngoài cùng: Toán tử giải tham chiếu (dereference), có nghĩa là: "Hãy lấy giá trị đang nằm tại cái địa chỉ vừa tính toán ở trên".