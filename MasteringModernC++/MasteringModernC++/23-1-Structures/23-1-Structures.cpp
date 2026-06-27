#include <iostream>
using namespace std;

struct Person
{
    string name;
    int age;
    double height;
};

int main()
{
    Person p1; // Structure variable declaration
    p1.name = "John";
    p1.age = 30;
    p1.height = 5.9;

    cout << "Name: " << p1.name << ", Age: " << p1.age << ", Height: " << p1.height << endl;
    return 0;
}

//--- struct Person
// Hãy hình dung nó như một bản vẽ thiết kế hoặc một cái khuôn. Bản vẽ này quy định rằng bất kỳ đối tượng nào được tạo ra theo khuôn mẫu Person đều sẽ có sẵn 3 đặc điểm (thuộc tính) bên trong:

// Một chuỗi (string) tên là name.

// Một số nguyên (int) tên là age.

// Một số thực (double) tên là height.

// Lưu ý quan trọng: Đoạn code này chỉ là bản vẽ. Tại thời điểm này, máy tính chưa hề cấp phát bộ nhớ RAM hay lưu trữ bất kỳ thông tin nào của một người cụ thể cả. Nó chỉ đơn giản là dạy cho trình biên dịch hiểu Person là gì để bạn có thể sử dụng ở các bước sau (như Person p1;).

//--- Person p1;
// Trong đoạn code của bạn, Person p1; là thao tác khai báo một biến cấu trúc (structure variable).

// Hãy hình dung thế này:

// Person giống như một bản vẽ thiết kế (hoặc một kiểu dữ liệu tự định nghĩa) do bạn tự tạo ra, bên trong nó có chứa ba ngăn lưu trữ: name (chuỗi), age (số nguyên), và height (số thực).

// Khi bạn viết Person p1;, máy tính sẽ cấp phát một vùng nhớ trong RAM để tạo ra một thực thể cụ thể tên là p1 dựa trên bản vẽ Person đó. Giống như việc bạn xây xong một ngôi nhà thực tế từ bản vẽ thiết kế.
