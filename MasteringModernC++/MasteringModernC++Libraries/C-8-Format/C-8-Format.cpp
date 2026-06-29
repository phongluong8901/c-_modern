
#include <iostream>
#include <format>
#include <string>

using namespace std;

int main()
{
    // --- 1. Basic Formatting ---
    string city = "Paris";
    int population = 2148000;
    cout << format("The city of {} has a population of {} people.\n\n", city,
                   population);

    // --- 2. Positional Arguments ---
    string first = "Grace";
    string last = "Hopper";
    cout << format("Famous programmer: {1}, {0}\n\n", first, last);
    // Output: Hopper, Grace

    // --- 3. Alignment and Padding ---
    cout << "Alignment examples:\n";
    cout << format("[{:<12}]\n", "left");     // Left aligned in width 12
    cout << format("[{:>12}]\n", "right");    // Right aligned
    cout << format("[{:^12}]\n", "center");   // Center aligned
    cout << format("[{:*^12}]\n\n", "C++20"); // Center aligned with '*' padding

    // --- 4. Width and Precision ---
    double g = 9.80665; // acceleration due to gravity
    cout << "Floating-point formatting:\n";
    cout << format("Default: {}\n", g);
    cout << format("Two decimals: {:.2f}\n", g);
    cout << format("Field width 10, 3 decimals: {:10.3f}\n", g);
    cout << format("Scientific notation: {:.3e}\n\n", g);

    // --- 5. Numeric Base Formatting ---
    int value = 2024;
    cout << "Number systems:\n";
    cout << format("Decimal: {}\n", value);
    cout << format("Hexadecimal: {:X}\n", value); // Uppercase hex
    cout << format("Octal: {:o}\n", value);
    cout << format("Binary: {:b}\n", value);

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất trực quan và chi tiết về std::format (được chuẩn hóa từ C++20). Đây là một bước tiến lớn, mang lại cơ chế định dạng chuỗi an toàn, thanh lịch và mạnh mẽ, thay thế hoàn toàn cho phong cách printf của C hay std::cout kèm toán tử << rườm rà.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Basic Formatting (Định dạng cơ bản)
// C++

// cout << format("The city of {} has a population of {} people.\n\n", city, population);
// Cặp ngoặc nhọn trống {} đóng vai trò là các chỗ giữ chỗ (placeholders).

// Cỗ máy định dạng sẽ tự động thay thế các ngoặc nhọn lần lượt bằng các biến truyền vào theo đúng thứ tự từ trái sang phải, đồng thời tự động nhận diện kiểu dữ liệu mà không yêu cầu các ký hiệu đặc tả như %d hay %s.

// 2. Positional Arguments (Đối số định vị)
// C++

// cout << format("Famous programmer: {1}, {0}\n\n", first, last);
// Cho phép bạn chỉ định rõ ràng vị trí của các biến muốn đưa vào ngoặc nhọn thông qua chỉ số (index) bắt đầu từ 0.

// Trong ví dụ, {1} tương ứng với biến last ("Hopper") và {0} tương ứng với biến first ("Grace"), giúp bạn linh hoạt thay đổi thứ tự hiển thị mà không cần thay đổi thứ tự truyền biến.

// 3. Alignment and Padding (Căn lề và Đệm ký tự)
// Cú pháp tổng quát trong ngoặc nhọn cho phần căn lề: [fill_character, alignment, width].

// {:<12}: Căn lề trái (<) với chiều rộng tối thiểu là 12 ký tự.

// {:>12}: Căn lề phải (>).

// {:^12}: Căn lề giữa (^).

// {:*^12}: Căn lề giữa và sử dụng ký tự * làm đệm (padding) cho các khoảng trống còn thiếu.

// 4. Width and Precision (Độ rộng trường và Độ chính xác)
// {:.2f}: Ép hiển thị số thực với đúng 2 chữ số thập phân (f).

// {:10.3f}: Đặt tổng độ rộng tối thiểu của chuỗi kết quả là 10 ký tự, căn chỉnh lề và lấy 3 chữ số thập phân.

// {:.3e}: Định dạng số thực dưới dạng ký hiệu khoa học (scientific notation) với 3 chữ số thập phân.

// 5. Numeric Base Formatting (Định dạng hệ cơ số)
// std::format hỗ trợ chuyển đổi trực tiếp các số nguyên sang các hệ cơ số khác nhau một cách cực kỳ tiện lợi thông qua các ký tự đặc tả:

// {:X}: Hệ thập lục phân (Hexadecimal) viết hoa. (Bạn có thể dùng chữ x thường để hiển thị chữ cái thường).

// {:o}: Hệ bát phân (Octal).

// {:b}: Hệ nhị phân (Binary).
