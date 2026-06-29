#include <iostream>
#include <utility> // for std::pair, std::make_pair
#include <string>
using namespace std;

int main()
{
    // 1. Direct Initialization of a pair
    pair<string, double> product("Laptop", 79999.99);
    cout << "Product: " << product.first
         << ", Price: " << product.second << endl;

    // 2. Using std::make_pair()
    auto employee = make_pair(string("E1234"), 5.5); // ID and years of experience
    cout << "Employee ID: " << employee.first
         << ", Experience: " << employee.second << " years" << endl;

    // 3. Modifying values in a pair
    product.first = "Gaming Laptop";
    product.second = 99999.99;
    cout << "\nModified Product: " << product.first
         << ", New Price: " << product.second << endl;

    // 4. Comparing pairs (lexicographical order)
    pair<int, int> scoreA(85, 90); // (math, science)
    pair<int, int> scoreB(85, 92);
    cout << boolalpha;
    cout << "\nAre scores equal? " << (scoreA == scoreB) << endl;
    cout << "Is scoreA < scoreB? " << (scoreA < scoreB) << endl;

    // 5. Swapping pairs
    pair<string, string> city1("Paris", "France");
    pair<string, string> city2("Tokyo", "Japan");
    cout << "\nBefore swap:\nCity1: " << city1.first << ", " << city1.second
         << "\nCity2: " << city2.first << ", " << city2.second << endl;

    city1.swap(city2);
    cout << "\nAfter swap:\nCity1: " << city1.first << ", " << city1.second
         << "\nCity2: " << city2.first << ", " << city2.second << endl;

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về std::pair (Cặp phần tử) trong Thư viện Mẫu Chuẩn (STL). std::pair là một cấu trúc dữ liệu đơn giản nhưng vô cùng quan trọng, dùng để lưu trữ chính xác hai giá trị (có thể cùng hoặc khác kiểu dữ liệu) thành một thực thể duy nhất. Đây cũng là nền tảng cốt lõi của std::map.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Direct Initialization of a pair (Khởi tạo trực tiếp)
// C++

// pair<string, double> product("Laptop", 79999.99);
// Khởi tạo trực tiếp một cặp gồm một chuỗi (string) và một số thực (double).

// Hai thành phần bên trong được truy cập an toàn thông qua các thuộc tính thành viên công khai là .first và .second.

// 2. Using std::make_pair() (Sử dụng hàm tạo cặp)
// C++

// auto employee = make_pair(string("E1234"), 5.5);
// Hàm make_pair() tự động suy diễn kiểu dữ liệu của các giá trị truyền vào, giúp bạn không cần phải khai báo tường minh kiểu pair<string, double> dài dòng.

// Từ khóa auto giúp mã nguồn trở nên ngắn gọn và hiện đại hơn.

// 3. Modifying values in a pair (Chỉnh sửa giá trị)
// C++

// product.first = "Gaming Laptop";
// product.second = 99999.99;
// Các giá trị bên trong std::pair không phải là hằng số (trừ khi chính cặp đó được khai báo là const). Bạn hoàn toàn có thể ghi đè hoặc thay đổi giá trị của .first và .second một cách linh hoạt.

// 4. Comparing pairs (So sánh hai cặp)
// C++

// pair<int, int> scoreA(85, 90);
// pair<int, int> scoreB(85, 92);
// std::pair hỗ trợ đầy đủ các toán tử so sánh (==, !=, <, >, <=, >=).

// Cơ chế so sánh: So sánh theo thứ tự từ điển (lexicographical order). Nó sẽ so sánh .first trước. Nếu .first bằng nhau, nó mới tiếp tục so sánh đến .second. Trong ví dụ, scoreA nhỏ hơn scoreB vì 90 < 92.

// 5. Swapping pairs (Hoán đổi hai cặp)
// C++

// city1.swap(city2);
// Phương thức .swap() cho phép hoán đổi toàn bộ nội dung giữa hai cặp có cùng kiểu dữ liệu. Thao tác này thực hiện cực kỳ hiệu quả và an toàn.
