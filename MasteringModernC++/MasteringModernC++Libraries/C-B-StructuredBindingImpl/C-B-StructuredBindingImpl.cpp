#include <iostream>
#include <string>
#include <tuple>

// =================== Custom Type ===================
class Book
{
public:
    std::string title;
    std::string author;
    double price;

    Book(std::string t, std::string a, double p)
        : title(std::move(t)), author(std::move(a)), price(p)
    {
    }
};

// =================== get<I>() ===================

// Non-const
template <std::size_t I>
decltype(auto) get(Book &b)
{
    if constexpr (I == 0)
        return (b.title);
    else if constexpr (I == 1)
        return (b.author);
    else if constexpr (I == 2)
        return (b.price);
}

// Const
template <std::size_t I>
decltype(auto) get(const Book &b)
{
    if constexpr (I == 0)
        return (b.title);
    else if constexpr (I == 1)
        return (b.author);
    else if constexpr (I == 2)
        return (b.price);
}

// rvalue (REQUIRED for value structured binding)
template <std::size_t I>
decltype(auto) get(Book &&b)
{
    if constexpr (I == 0)
        return std::move(b.title);
    else if constexpr (I == 1)
        return std::move(b.author);
    else if constexpr (I == 2)
        return b.price;
}
// =================== tuple traits ===================
namespace std
{

    template <>
    struct tuple_size<Book>
        : std::integral_constant<std::size_t, 3>
    {
    };

    template <>
    struct tuple_size<const Book>
        : std::integral_constant<std::size_t, 3>
    {
    };

    template <>
    struct tuple_element<0, Book>
    {
        using type = std::string;
    };

    template <>
    struct tuple_element<1, Book>
    {
        using type = std::string;
    };

    template <>
    struct tuple_element<2, Book>
    {
        using type = double;
    };

    // ---- REQUIRED FOR MSVC ----
    template <std::size_t I>
    struct tuple_element<I, const Book>
        : tuple_element<I, Book>
    {
    };
}

// =================== Main ===================
int main()
{

    Book novel("The Great Gatsby", "F. Scott Fitzgerald", 299.50);

    // Value binding (copies)
    auto [title, author, cost] = novel;
    std::cout << "Title : " << title << "\n";
    std::cout << "Author: " << author << "\n";
    std::cout << "Price : $" << cost << "\n";

    // Reference binding (real references)
    auto &[t, a, c] = novel;
    c += 50;

    std::cout << "Title : " << t << "\n";
    std::cout << "Author: " << a << "\n";
    std::cout << "Price : $" << novel.price << "\n";
}

// Đoạn mã C++ bạn cung cấp minh họa một kỹ thuật nâng cao và cực kỳ mạnh mẽ trong C++17: Tùy chỉnh một lớp (custom class) hay cấu trúc (struct) để có thể sử dụng tính năng Structured Binding (Ràng buộc cấu trúc).

// Mặc định, structured binding hỗ trợ sẵn các kiểu như std::pair, std::tuple, hoặc mảng C-style. Tuy nhiên, nếu bạn muốn dùng cú pháp auto [a, b, c] = my_object; trực tiếp trên các lớp tự định nghĩa, bạn cần "dạy" cho trình biên dịch biết cách phân tách đối tượng đó.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Định nghĩa lớp tùy chỉnh (Book)
// C++

// class Book {
// public:
//     std::string title;
//     std::string author;
//     double price;
//     ...
// };
// Một lớp Book thông thường với ba thuộc tính thành viên mang các kiểu dữ liệu khác nhau.

// 2. Nạp chồng hàm std::get<I>()
// Để giải nén một đối tượng, trình biên dịch cần gọi các hàm lấy giá trị tương ứng với từng vị trí chỉ số (index). Bạn phải cung cấp các phiên bản nạp chồng cho cả ba trạng thái của đối tượng:

// Non-const (Book&): Cho phép truy xuất và sửa đổi thông thường.

// Const (const Book&): Dùng khi đối tượng được khai báo là hằng số, chỉ cho phép đọc.

// rvalue (Book&&): Bắt buộc phải có (như trong ví dụ return std::move(...)) để hỗ trợ cơ chế bóc tách lấy giá trị (value structured binding) – tạo các bản sao lưu trữ dữ liệu sang biến mới an toàn.

// 3. Cung cấp Tuple Traits trong không gian tên std
// Trình biên dịch cần biết đối tượng của bạn có bao nhiêu phần tử và từng phần tử có kiểu dữ liệu là gì tại thời điểm biên dịch. Bạn phải mở rộng không gian tên std để khai báo:

// tuple_size<Book> & tuple_size<const Book>: Khai báo tĩnh số lượng thành phần (trong ví dụ là 3).

// tuple_element<I, Book>: Khai báo kiểu dữ liệu tương ứng với từng chỉ số index 0, 1, 2.

// Đoạn khai báo bổ sung tuple_element<I, const Book> kế thừa từ tuple_element<I, Book> là bắt buộc để biên dịch thành công trên các trình biên dịch như MSVC.

// 4. Sử dụng Structured Binding trong hàm main()
// Sau khi hoàn tất giao thức tuple cho lớp Book, bạn có thể sử dụng cú pháp ràng buộc cấu trúc một cách tự nhiên:

// Sao chép giá trị (Value binding): ```cpp
// auto [title, author, cost] = novel;

// Trình biên dịch ngầm gọi các hàm `get<0>`, `get<1>`, `get<2>` để bóc tách giá trị khởi tạo cho ba biến cục bộ mới.
// Tham chiếu (Reference binding):

// C++

// auto& [t, a, c] = novel;
// c += 50;
// Sử dụng auto& giúp các biến bóc tách đóng vai trò là tham chiếu thực thụ. Việc sửa đổi biến c tác động trực tiếp lên thuộc tính .price của đối tượng novel ban đầu.
