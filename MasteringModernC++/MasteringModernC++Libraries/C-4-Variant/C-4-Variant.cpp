#include <iostream>
#include <variant>
#include <string>
using namespace std;

// Visitor struct for std::visit
struct Printer
{
    void operator()(int value) const
    {
        cout << "Integer value: " << value << endl;
    }
    void operator()(double value) const
    {
        cout << "Double value: " << value << endl;
    }
    void operator()(const string &value) const
    {
        cout << "String value: " << value << endl;
    }
};

int main()
{
    // 1. Creating a variant with int, double, and string
    variant<int, double, string> item;

    // Assign different types
    item = 2025;
    cout << "Assigned int: " << get<int>(item) << endl;

    item = 9.81;
    cout << "Assigned double: " << get<1>(item) << endl; // index-based access

    item = string("C++ is powerful!");
    cout << "Assigned string: " << get<2>(item) << endl; // index-based access

    cout << "-----------------------------" << endl;

    // 2. Using std::get_if for safe access
    item = 42;
    if (auto p = get_if<int>(&item))
    {
        cout << "Safely accessed int with get_if: " << *p << endl;
    }

    if (auto p = get_if<double>(&item))
    {
        cout << "This won't print because item holds int" << endl;
    }

    cout << "-----------------------------" << endl;

    // 3. Exception handling with std::bad_variant_access
    item = 3.14;
    try
    {
        cout << "Trying to access string: " << get<string>(item) << endl;
    }
    catch (const bad_variant_access &e)
    {
        cout << "Caught exception: " << e.what() << endl;
    }

    cout << "-----------------------------" << endl;

    // 4. Using std::visit with a visitor
    item = "Visiting a string!";
    visit(Printer{}, item);

    item = 100;
    visit(Printer{}, item);

    item = 2.718;
    visit(Printer{}, item);

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về std::variant (được giới thiệu từ C++17). Đây là một cải tiến kiểu dữ liệu an toàn, đóng vai trò là phiên bản hiện đại, hướng đối tượng và chặt chẽ hơn nhiều so với union trong C cũ.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Khởi tạo và Truy cập dựa trên Chỉ số (Index-based access)
// C++

// variant<int, double, string> item;
// item = 2025;
// cout << "Assigned int: " << get<int>(item) << endl;
// std::variant<T1, T2, ...>: Cho phép một biến duy nhất có thể lưu trữ một trong các kiểu dữ liệu được khai báo tại mỗi thời điểm. Kích thước của biến variant trên bộ nhớ sẽ đủ lớn để chứa kiểu dữ liệu lớn nhất trong danh sách cộng thêm một chút thông tin để theo dõi kiểu hiện tại.

// std::get<Type>(variant) hoặc std::get<Index>(variant): Dùng để lấy giá trị ra. Cần lưu ý rằng nếu bạn đang lưu trữ int mà cố tình gọi get<double>, chương trình sẽ ném ra ngoại lệ.

// 2. Truy cập an toàn với std::get_if
// C++

// if (auto p = get_if<int>(&item)) {
//     cout << "Safely accessed int with get_if: " << *p << endl;
// }
// Hàm std::get_if<Type>(&variant) nhận vào địa chỉ của variant và trả về một con trỏ.

// Nếu variant hiện tại đang giữ đúng kiểu dữ liệu kiểm tra, nó sẽ trả về con trỏ hợp lệ (khác nullptr). Ngược lại, nó trả về nullptr, giúp bạn tránh được việc chương trình bị sập (crash) khi truy cập sai kiểu.

// 3. Xử lý ngoại lệ với std::bad_variant_access
// C++

// try {
//     cout << "Trying to access string: " << get<string>(item) << endl;
// }
// catch (const bad_variant_access& e) {
//     cout << "Caught exception: " << e.what() << endl;
// }
// Minh họa việc truy cập sai kiểu dữ liệu (item đang chứa double nhưng cố lấy ra kiểu string). Thư viện chuẩn sẽ tự động bắt lỗi và ném ra ngoại lệ loại std::bad_variant_access.

// 4. Duyệt qua các kiểu dữ liệu với std::visit
// C++

// visit(Printer{}, item);
// std::visit: Đây là cách thanh lịch và mạnh mẽ nhất để làm việc với variant. Bạn truyền vào một đối tượng hàm (Visitor struct hoặc lambda) đã nạp chồng toán tử gọi hàm operator() cho từng kiểu dữ liệu có thể có.

// Cỗ máy của C++ sẽ tự động nhận biết kiểu dữ liệu hiện tại đang được lưu trữ bên trong item và gọi đúng hàm xử lý tương ứng (int, double, hoặc string) tại thời điểm chạy (runtime), giúp mã nguồn của bạn tuân thủ chặt chẽ nguyên lý lập trình hướng đối tượng và an toàn kiểu dữ liệu.
