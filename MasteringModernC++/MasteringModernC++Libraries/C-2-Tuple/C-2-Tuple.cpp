#include <iostream>
#include <tuple>
#include <string>
using namespace std;

int main()
{
    // 1. Creating a tuple with make_tuple
    auto book = make_tuple("C++ Primer", "Lippman", 59.99);

    cout << "Book Details:" << endl;
    cout << "Title: " << get<0>(book) << endl;
    cout << "Author: " << get<1>(book) << endl;
    cout << "Price: $" << get<2>(book) << endl;

    // 2. Modifying tuple values
    get<2>(book) = 49.99; // apply discount
    cout << "\nAfter Discount:" << endl;
    cout << "Price: $" << get<2>(book) << endl;

    // 3. Using tie() to unpack values
    string title, author;
    double price;
    tie(title, author, price) = book;

    cout << "\nUnpacked Book Info:" << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Price: $" << price << endl;

    // 4. Tuple size and comparison
    tuple<int, string> student1(101, "Alice");
    tuple<int, string> student2(102, "Bob");

    cout << "\nTuple size of student1: "
         << tuple_size<decltype(student1)>::value << endl;

    cout << boolalpha; // print true/false instead of 1/0
    cout << "student1 == student2? " << (student1 == student2) << endl;
    cout << "student1 < student2? " << (student1 < student2) << endl;

    // 5. Swapping tuples
    cout << "\nBefore swap:" << endl;
    cout << "student1: " << get<0>(student1) << ", " << get<1>(student1) << endl;
    cout << "student2: " << get<0>(student2) << ", " << get<1>(student2) << endl;

    swap(student1, student2);

    cout << "\nAfter swap:" << endl;
    cout << "student1: " << get<0>(student1) << ", " << get<1>(student1) << endl;
    cout << "student2: " << get<0>(student2) << ", " << get<1>(student2) << endl;

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất trực quan và chi tiết về std::tuple (Bộ giá trị) trong Thư viện Mẫu Chuẩn (STL). Nếu như std::pair chỉ cho phép lưu trữ chính xác hai giá trị, thì std::tuple là một phiên bản mở rộng, cho phép bạn đóng gói một tập hợp gồm nhiều giá trị (có thể khác nhau về kiểu dữ liệu) vào bên trong một thực thể duy nhất.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Creating a tuple with make_tuple (Tạo Tuple)
// C++

// auto book = make_tuple("C++ Primer", "Lippman", 59.99);
// Hàm make_tuple() tự động suy diễn kiểu dữ liệu của các phần tử truyền vào (chuỗi, chuỗi, số thực) để khởi tạo đối tượng tuple.

// Để truy cập vào các phần tử bên trong, bạn sử dụng hàm std::get<N>(tuple_name), trong đó N là chỉ số (index) của phần tử bắt đầu từ 0.

// 2. Modifying tuple values (Chỉnh sửa giá trị)
// C++

// get<2>(book) = 49.99;
// Hàm std::get<N>() trả về một tham chiếu (reference) tới phần tử tại vị trí N. Do đó, bạn hoàn toàn có thể ghi đè hoặc thay đổi giá trị của phần tử đó một cách dễ dàng.

// 3. Using tie() to unpack values (Giải nén Tuple)
// C++

// string title, author;
// double price;
// tie(title, author, price) = book;
// Hàm std::tie() tạo ra một tuple gồm các tham chiếu, cho phép bạn "giải nén" (unpack) các giá trị bên trong std::book ra các biến thông thường một cách nhanh chóng theo đúng thứ tự.

// Từ C++17 trở đi, bạn cũng có thể sử dụng cú pháp Structured Binding hiện đại hơn để giải nén: auto [title, author, price] = book;.

// 4. Tuple size and comparison (Kích thước và So sánh)
// C++

// tuple_size<decltype(student1)>::value
// std::tuple_size: Là một trait biên dịch tĩnh giúp xác định số lượng phần tử có trong tuple.

// So sánh: std::tuple hỗ trợ đầy đủ các toán tử so sánh (==, !=, <, >, <=, >=). Cơ chế so sánh thực hiện tuần tự từ trái sang phải (tương tự như so sánh chuỗi hoặc từ điển). Nếu phần tử thứ nhất bằng nhau, nó sẽ tiếp tục so sánh đến phần tử tiếp theo.

// 5. Swapping tuples (Hoán đổi hai Tuple)
// C++

// swap(student1, student2);
// Phương thức std::swap() cho phép hoán đổi toàn bộ nội dung giữa hai đối tượng tuple có cùng kiểu dữ liệu và cùng số lượng phần tử một cách an toàn và hiệu quả.
