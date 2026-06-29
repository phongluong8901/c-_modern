#pragma once

class Circle
{
    double radius;

public:
    constexpr Circle(double r) : radius(r) {} // constexpr constructor
    constexpr double area() const
    {
        return 3.14159 * radius * radius;
    }
};

// Đoạn code bạn chia sẻ là một tổng hợp các ví dụ trực quan và toàn diện về từ khóa constexpr (constant expression) trong Modern C++. Tính năng này yêu cầu trình biên dịch tính toán và sinh sẵn kết quả ngay tại thời điểm biên dịch (Compile-time) thay vì lúc chạy chương trình (Run-time), giúp tối ưu hóa tốc độ thực thi.

// 1. Khai báo lớp Circle (Compile-time Object)
// C++

// class Circle {
//     double radius;
// public:
//     constexpr Circle(double r) : radius(r) {}  // constexpr constructor
//     constexpr double area() const {
//         return 3.14159 * radius * radius;
//     }
// };
// constexpr constructor: Cho phép khởi tạo đối tượng ngay tại thời điểm biên dịch nếu truyền vào các tham số hằng.

// constexpr area(): Hàm tính diện tích có thể được tính sẵn kết quả khi gọi trên một đối tượng compile-time.

// 2. Diễn biến thực thi trong hàm main()
// Khối constexpr Variables
// C++

// constexpr int length = 5;
// constexpr double PI = 3.14159;
// Khai báo các biến hằng số thực sự. Trình biên dịch sẽ thay thế trực tiếp giá trị của length và PI vào các vị trí sử dụng trong code mà không cần cấp phát ô nhớ biến thông thường lúc runtime.

// Khối constexpr Constructor
// C++

// constexpr Circle c1(10.0);
// constexpr double circleArea = c1.area();
// Đối tượng c1 được tạo và tính sẵn diện tích circleArea ngay lúc biên dịch.

// Khối if constexpr
// C++

// if constexpr (std::is_integral_v<decltype(x)>) { ... }
// Kiểm tra kiểu dữ liệu tĩnh tại compile-time. Nếu điều kiện đúng, trình biên dịch chỉ đưa nhánh if vào chương trình và vứt bỏ hoàn toàn nhánh else, không tạo mã thừa.

// Khối switch-case với constexpr
// C++

// constexpr int val = multiply(2, 2);
// Hàm multiply(2, 2) được tính toán lúc biên dịch trả về hằng số 4. Lệnh switch sẽ nhảy thẳng vào case 4 mà không cần tốn chu kỳ CPU nào để so sánh điều kiện khi ứng dụng chạy.

// 3. Kết quả hiển thị trên màn hình
// Khi biên dịch và chạy chương trình, kết quả in ra màn hình sẽ như sau:

// Plaintext

// Length: 5, PI: 3.14159
// Circle area (compile-time): 314.159
// x is an integral type: 42
// Value is 4
