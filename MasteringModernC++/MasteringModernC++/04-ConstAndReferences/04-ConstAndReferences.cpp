#include <iostream>
#include <string>

void modifyValue(int &ref)
{
    ref = ref + 10; // modifies the original value
}

void showValue(const int &ref)
{
    // ref = ref + 5; // ERROR: can't modify a const reference
    std::cout << "Value is: " << ref << std::endl;
}

int main()
{
    // 1. const variable
    const int maxCount = 100;
    // maxCount = 200; // ERROR: can't modify a const

    std::cout << "Max Count: " << maxCount << std::endl;

    // 2. reference (non-const)
    int number = 20;
    int &refNumber = number; // refNumber is an alias for number
    refNumber = 30;          // changes number too
    std::cout << "Number after ref change: " << number << std::endl;

    // 3. const reference
    const int &constRefNumber = number;
    // constRefNumber = 40; // ERROR: cannot modify through const reference
    std::cout << "Number through const reference: " << constRefNumber << std::endl;

    // 4. Passing references to functions
    modifyValue(number); // modifies 'number'
    std::cout << "Number after modifyValue: " << number << std::endl;

    showValue(number); // just shows value, no modification

    return 0;
}

//
// Đúng chính xác rồi bạn nhé!

// int& refNumber = number; có nghĩa là tạo một tham chiếu (biệt danh) cho biến number.

// refNumber chính là một tham chiếu trỏ tới number.

// Đúng như bạn hiểu, vì cả hai cùng trỏ tới một ô nhớ, nên bất kỳ ai trong hai đứa thay đổi giá trị (hoặc number, hoặc refNumber) thì cả hai đều sẽ đổi theo.

//---
// Dùng constRefNumber: Bạn chỉ được phép đọc giá trị, nếu cố tình sửa qua tên này (ví dụ: constRefNumber = 50;), trình biên dịch sẽ báo lỗi ngay lập tức để bảo vệ dữ liệu.

//--- void modifyValue(int &ref)
// Dùng dấu & ở đây để khai báo rằng tham số ref là một tham chiếu (reference).

// Khi bạn gọi hàm modifyValue(number);, chương trình sẽ tự động tạo một biệt danh tên là ref trỏ trực tiếp vào ô nhớ của biến number. Nó hoạt động giống hệt như câu lệnh int& ref = number; mà chúng ta đã nói ở trên.

// Giải thích chi tiết
// Không tạo bản sao: Nếu không có dấu & (tức là int ref), hàm sẽ tạo ra một bản sao (copy) của number. Mọi thay đổi bên trong hàm sẽ chỉ tác động lên bản sao đó, biến number gốc bên ngoài main không hề bị ảnh hưởng.

// Trỏ thẳng vào biến gốc: Khi có dấu &, ref chính là number. Lệnh ref = ref + 10; bên trong hàm sẽ cộng thêm 10 trực tiếp vào ô nhớ của biến number được truyền vào.

//--- void showValue(const int &ref)
// Đúng chính xác rồi bạn nhé! Khi bạn thêm const vào (const int &ref), bạn hoàn toàn không thể thay đổi giá trị của biến gốc thông qua tham chiếu này.

// Tại sao lại làm như vậy? (Lợi ích của const &)
// Kỹ thuật này được gọi là truyền tham chiếu hằng (pass by const reference) và được sử dụng cực kỳ phổ biến trong C++ với hai mục đích chính:

// Bảo vệ dữ liệu (An toàn): Nó cho phép hàm "nhìn" và đọc giá trị của biến truyền vào, nhưng khóa tính năng ghi/sửa lại. Nếu vô tình viết code làm thay đổi giá trị (như bỏ dấu gôm comment ở dòng ref = ref + 5;), trình biên dịch sẽ báo lỗi ngay lập tức, giúp bạn tránh được những lỗi logic nghiêm trọng trong chương trình.

// Tối ưu hóa tốc độ và bộ nhớ (Hiệu suất): Thay vì tạo ra một bản sao (copy) tốn bộ nhớ và thời gian (nhất là với các đối tượng lớn như chuỗi std::string hoặc mảng), nó chỉ đơn giản là tạo một cái cầu nối để đọc trực tiếp dữ liệu gốc mà không phải copy bất cứ thứ gì.