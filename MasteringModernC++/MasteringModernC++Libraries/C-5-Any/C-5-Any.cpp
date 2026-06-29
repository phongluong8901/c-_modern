#include <iostream>
#include <any>
#include <string>
#include <vector>
using namespace std;

// Function that takes std::any and prints safely
void printAny(const any &a)
{
    if (!a.has_value())
    {
        cout << "Empty any container" << endl;
        return;
    }

    cout << "Stored type: " << a.type().name() << " | ";

    try
    {
        if (a.type() == typeid(int))
        {
            cout << "Value: " << any_cast<int>(a) << endl;
        }
        else if (a.type() == typeid(double))
        {
            cout << "Value: " << any_cast<double>(a) << endl;
        }
        else if (a.type() == typeid(string))
        {
            cout << "Value: " << any_cast<string>(a) << endl;
        }
        else
        {
            cout << "Unknown type" << endl;
        }
    }
    catch (const bad_any_cast &e)
    {
        cout << "Bad cast: " << e.what() << endl;
    }
}

// Function that returns std::any
any createValue(int choice)
{
    switch (choice)
    {
    case 1:
        return 10; // int
    case 2:
        return 9.81; // double
    case 3:
        return string("Generic C++"); // string
    default:
        return {}; // empty
    }
}

int main()
{
    cout << "--- Demonstrating std::any ---" << endl;

    // 1. Create and assign different types
    any a = 55; // int
    printAny(a);

    a = 2.718; // double
    printAny(a);

    a = string("Hello from std::any");
    printAny(a);

    // 2. Using reset() to clear value
    cout << "\nResetting value..." << endl;
    a.reset();
    printAny(a);

    // 3. Handling exceptions (wrong type access)
    a = 100; // int
    try
    {
        cout << "Trying to extract double: " << any_cast<double>(a) << endl;
    }
    catch (const bad_any_cast &e)
    {
        cout << "Exception caught: " << e.what() << endl;
    }

    // 4. Using std::any with a function
    cout << "\nUsing function that returns std::any:" << endl;
    any val1 = createValue(1);
    any val2 = createValue(2);
    any val3 = createValue(3);
    any val4 = createValue(0);

    printAny(val1);
    printAny(val2);
    printAny(val3);
    printAny(val4);

    // 5. Using std::any in a container
    cout << "\nStoring heterogeneous values in a vector<any>:" << endl;
    vector<any> items = {42, 3.1415, string("C++17"), true};

    for (const auto &item : items)
    {
        printAny(item);
    }

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về std::any (được giới thiệu từ C++17). Đây là một kiểu dữ liệu an toàn, cho phép một biến đơn lẻ có thể lưu trữ bất kỳ giá trị nào (từ các kiểu nguyên thủy cho đến các đối tượng phức tạp) tại các thời điểm khác nhau, thay thế hoàn toàn cách ép kiểu void* thiếu an toàn trong C/C++ cổ điển.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Hàm kiểm tra kiểu và giá trị động (printAny)
// C++

// void printAny(const any& a) {
//     if (!a.has_value()) { ... }
//     cout << "Stored type: " << a.type().name() << " | ";
// has_value(): Kiểm tra xem đối tượng any có đang lưu trữ dữ liệu hay không.

// type().name(): Trả về thông tin kiểu dữ liệu hiện tại đang được giữ bên trong any (tên hiển thị phụ thuộc vào trình biên dịch).

// any_cast<Type>(a): Dùng để lấy giá trị thực sự ra. Nếu kiểu dữ liệu bạn truyền vào any_cast không khớp chính xác với kiểu đang được lưu trữ bên trong, thư viện chuẩn sẽ ném ra ngoại lệ loại std::bad_any_cast, do đó bạn nên đặt nó trong khối try-catch như ví dụ.

// 2. Gán và ghi đè các kiểu dữ liệu khác nhau
// C++

// any a = 55;
// a = 2.718;
// a = string("Hello from std::any");
// Đối tượng a có thể nhận số nguyên, số thực, hoặc chuỗi tại các dòng lệnh khác nhau.

// Vùng chứa (any) tự động quản lý bộ nhớ ngầm. Nếu nó đang giữ số nguyên và bạn gán chuỗi vào, nó sẽ tự động hủy số nguyên và cấp phát bộ nhớ mới phù hợp cho chuỗi.

// 3. Xóa dữ liệu thủ công (reset)
// C++

// a.reset();
// Phương thức reset() dùng để giải phóng ngay lập tức giá trị đang lưu trữ và đưa đối tượng any trở về trạng thái rỗng (empty).

// 4. Trả về std::any từ hàm và mảng chứa hỗn hợp
// C++

// vector<any> items = { 42, 3.1415, string("C++17"), true };
// Vì kích thước của any là cố định (thường đủ chỗ cho một con trỏ và một con trỏ loại trực tiếp nhỏ, hoặc dùng bộ nhớ động (heap) nếu đối tượng lớn), bạn có thể dễ dàng tạo ra một mảng các phần tử hoàn toàn khác biệt nhau (vector<any>).

// Đây là một tính năng cực kỳ linh hoạt khi bạn cần xây dựng các cấu trúc dữ liệu heterogenous (hỗn hợp) trong C++ hiện đại.
