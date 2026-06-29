#include <iostream>
#include <optional>
#include <string>
#include <vector>
using namespace std;

// Function that tries to find an element in a vector
optional<int> findIndex(const vector<int> &data, int target)
{
    for (size_t i = 0; i < data.size(); i++)
    {
        if (data[i] == target)
        {
            return static_cast<int>(i); // Found -> return index
        }
    }
    return nullopt; // Not found
}

int main()
{
    // 1. Creating std::optional with initialization
    optional<int> age = 25;
    if (age.has_value())
    {
        cout << "Age is set to: " << age.value() << endl;
    }

    // 2. Using std::nullopt for empty initialization
    optional<string> nickname = nullopt;
    if (!nickname)
    {
        cout << "No nickname available.\n";
    }

    // Assigning a value later
    nickname = "CoderX";
    if (nickname)
    {
        cout << "Nickname is: " << *nickname << endl;
    }

    // 3. Using std::make_optional()
    auto pi = make_optional(3.14159); // Creates optional<double>
    if (pi)
    {
        cout << "Value of pi: " << *pi << endl;
    }

    // 4. Returning std::optional from functions
    vector<int> numbers = {10, 20, 30, 40};

    auto index = findIndex(numbers, 30);
    cout << "Index of 30: " << index.value_or(-1) << endl; // prints actual index

    auto missing = findIndex(numbers, 99);
    cout << "Index of 99: " << missing.value_or(-1) << endl; // prints default

    // 5. Comparing std::optional values
    optional<int> a = 5;
    optional<int> b = 15;
    optional<int> c = nullopt;

    cout << boolalpha;                                    // print true/false instead of 1/0
    cout << "(a < b): " << (a < b) << endl;               // true
    cout << "(a == c): " << (a == c) << endl;             // false
    cout << "(c == nullopt): " << (c == nullopt) << endl; // true

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về std::optional (được giới thiệu từ C++17). Đây là một tiện ích an toàn và thanh lịch, giúp giải quyết bài toán kinh điển: một hàm hoặc biến có thể trả về một giá trị hợp lệ, hoặc trả về trạng thái "không có gì/trống" (thay vì phải dùng các giá trị quy ước nguy hiểm như -1 hoặc con trỏ NULL).

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Khởi tạo và Kiểm tra giá trị
// C++

// optional<int> age = 25;
// if (age.has_value()) {
//     cout << "Age is set to: " << age.value() << endl;
// }
// std::optional<T> đóng gói một biến kiểu T nhưng cho phép nó mang thêm trạng thái rỗng.

// Hàm has_value() kiểm tra xem optional hiện có đang chứa dữ liệu hay không.

// Hàm value() dùng để lấy ra dữ liệu thực sự bên trong. (Lưu ý: Nếu gọi .value() khi nó đang rỗng, chương trình sẽ ném ra ngoại lệ std::bad_optional_access).

// 2. Trạng thái rỗng và Toán tử giải tham chiếu
// C++

// optional<string> nickname = nullopt;
// if (!nickname) { ... }
// nickname = "CoderX";
// cout << "Nickname is: " << *nickname << endl;
// std::nullopt: Hằng số biểu thị trạng thái rỗng (không có giá trị).

// Toán tử ! hoặc kiểm tra trực tiếp if (nickname) giúp xác định xem optional có chứa giá trị không một cách nhanh chóng.

// Bạn có thể dùng toán tử giải tham chiếu * (như *nickname) để truy cập trực tiếp giá trị bên trong, giống hệt như thao tác với con trỏ.

// 3. Khởi tạo thông minh với make_optional()
// C++

// auto pi = make_optional(3.14159);
// Tương tự như make_pair hay make_tuple, hàm std::make_optional() giúp tự động suy diễn kiểu dữ liệu, tránh việc phải viết tường minh kiểu optional<double>.

// 4. Ứng dụng thực tế: Trả về kết quả từ hàm
// C++

// auto index = findIndex(numbers, 30);
// cout << "Index of 30: " << index.value_or(-1) << endl;
// Hàm findIndex duyệt mảng và trả về chỉ số (index) nếu tìm thấy, hoặc nullopt nếu không thấy.

// value_or(default_value): Đây là một phương thức cực kỳ hữu ích. Nó trả về giá trị thực tế nếu optional có dữ liệu, ngược lại nó sẽ trả về giá trị mặc định được truyền vào (trong ví dụ là -1 cho trường hợp không tìm thấy).

// 5. So sánh các đối tượng std::optional
// C++

// optional<int> a = 5;
// optional<int> b = 15;
// optional<int> c = nullopt;
// std::optional hỗ trợ đầy đủ các toán tử so sánh (==, !=, <, >).

// Quy tắc so sánh: * Trạng thái rỗng (nullopt) luôn được coi là nhỏ hơn bất kỳ giá trị thực tế nào.

// Khi cả hai đều có giá trị, chương trình sẽ so sánh trực tiếp giá trị bên trong.
