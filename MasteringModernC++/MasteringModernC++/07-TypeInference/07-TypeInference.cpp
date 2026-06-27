#include <iostream>
using namespace std;

int main()
{
    // --- AUTO: Compiler deduces the type from the initializer ---
    auto x = 10;   // int
    auto y = 3.14; // double
    auto z = 'A';  // char

    cout << "auto x (int): " << x << endl;
    cout << "auto y (double): " << y << endl;
    cout << "auto z (char): " << z << endl;

    // --- DECLTYPE: Deduces the type from an expression ---
    int a = 42;
    decltype(a) b = a + 1;       // b is int
    decltype(3.14 + 1) c = 2.71; // c is double

    cout << "decltype b (int): " << b << endl;
    cout << "decltype c (double): " << c << endl;

    // Using decltype on a variable declaration directly
    decltype(x) newVar = 100; // newVar is int
    cout << "decltype newVar (int): " << newVar << endl;

    // --- DECLTYPE with expressions ---
    int m = 5, n = 10;
    decltype(m + n) sum = m + n; // sum is int
    cout << "decltype(m + n) (int): " << sum << endl;

    // Decltype(auto) preserves type exactly as returned
    const int constVal = 50;
    auto v1 = constVal;           // v1 is int (const is dropped)
    decltype(auto) v2 = constVal; // v2 is const int

    cout << "auto v1 (int): " << v1 << endl;
    cout << "decltype(auto) v2 (const int): " << v2 << endl;

    return 0;
}

// ---using namespace std
// Đoạn code using namespace std; có nghĩa là khai báo sử dụng không gian tên (namespace) chuẩn std trong C++.

// Lệnh này giúp bạn tiết kiệm thời gian gõ code. Thay vì phải viết đầy đủ tiền tố std:: trước mỗi câu lệnh của thư viện chuẩn, bạn có thể viết tên hàm trực tiếp.

// Giải thích chi tiết
// namespace (Không gian tên): Là một tính năng trong C++ dùng để gom các nhóm hàm, biến, hoặc đối tượng lại với nhau dưới một cái tên chung. Điều này giúp tránh trùng lặp tên nếu bạn sử dụng các thư viện khác nhau từ nhiều nguồn.

// std (Viết tắt của "standard"): Đây là không gian tên chính thức của thư viện chuẩn C++. Mọi thứ có sẵn trong C++ (như cout, cin, endl, string, v.v.) đều nằm bên trong chiếc hộp mang tên std.

// using namespace ...;: Yêu cầu trình biên dịch tự động tìm kiếm bên trong không gian tên được chỉ định nếu nó không tìm thấy tên hàm ở khu vực code thông thường.

// Sự khác biệt khi có và không có lệnh này
// Cách 1: Không dùng using namespace std; (Mặc định an toàn)
// Bạn phải thêm std:: mỗi khi gọi lệnh xuất/nhập:

// C++

// std::cout << "Xin chao";
// std::endl;
// Cách 2: Có dùng using namespace std; (Tiện lợi)
// Bạn có thể gọi trực tiếp:

// C++

// cout << "Xin chao";
// endl;

//--- auto x = 10;
// Đoạn code auto x = 10; là một cú pháp trong C++ giúp tự động suy diễn kiểu dữ liệu. Lệnh này có nghĩa là bạn yêu cầu trình biên dịch tự động nhận diện kiểu dữ liệu của giá trị 10 và gán cho biến x.

// Cơ chế hoạt động
// auto: Từ khóa báo hiệu cho trình biên dịch: "Hãy tự nhìn vào giá trị ở vế bên phải để quyết định kiểu dữ liệu, tôi không muốn viết tường minh ra".

// x: Tên biến.

// = 10: Giá trị khởi tạo. Vì 10 là một số nguyên, trình biên dịch sẽ tự động hiểu x có kiểu dữ liệu là int.

// Đoạn code này sẽ có kết quả biên dịch hoàn toàn tương đương với việc bạn viết:

// C++

// int x = 10;

//--- decltype(a) b = a + 1;
// Đoạn code decltype(a) b = a + 1; có nghĩa là yêu cầu trình biên dịch xác định kiểu dữ liệu của biến a, sau đó sử dụng kiểu dữ liệu đó để khai báo biến mới b, rồi gán giá trị của a + 1 cho b.

// Giải thích chi tiết từng phần
// decltype(...): Đây là từ khóa (viết tắt của declare type) dùng để truy vấn kiểu dữ liệu của một biểu thức hoặc một biến tại thời điểm biên dịch.

// (a): Biểu thức bên trong dấu ngoặc. Ở đây, a là một biến có kiểu int (được khai báo ở dòng phía trên là int a = 42;). Do đó, decltype(a) sẽ tự động trở thành kiểu int.

// b: Tên của biến mới được tạo ra.

// = a + 1: Phép tính toán. a (42) + 1 = 43. Giá trị 43 này sẽ được gán vào biến b.

// Lệnh này tương đương hoàn toàn với việc bạn viết:

// C++

// int b = 42 + 1; // tức là b = 43;