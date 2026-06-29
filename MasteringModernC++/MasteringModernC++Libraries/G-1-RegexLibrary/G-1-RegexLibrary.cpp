#include <iostream>
#include <regex>
#include <string>
using namespace std;

int main()
{
    cout << "=== Regular Expressions in C++ ===\n\n";

    // 1. Checking for Exact Match with regex_match
    string username = "User_42";
    regex userPattern(R"([A-Za-z]\w+\d+)"); // starts with letter, word chars, ends with digit

    cout << "1. Exact Match Check:\n";
    if (regex_match(username, userPattern))
    {
        cout << "   '" << username << "' is a valid username.\n\n";
    }
    else
    {
        cout << "   Invalid username!\n\n";
    }

    // 2. Searching for Pattern with regex_search
    string log = "Error at line 10, Warning at line 25, Error at line 50";
    regex numberPattern(R"(\d+)"); // matches digits

    cout << "2. Searching for numbers in log:\n";
    smatch match;
    string temp = log;
    while (regex_search(temp, match, numberPattern))
    {
        cout << "   Found line number: " << match[0] << "\n";
        temp = match.suffix().str(); // move forward
    }
    cout << "\n";

    // 3. Replacing with regex_replace
    string text = "foo bar foo bar";
    regex fooPattern(R"(foo)");
    string replaced = regex_replace(text, fooPattern, "baz");
    cout << "3. Replacing text:\n";
    cout << "   Original: " << text << "\n";
    cout << "   Modified: " << replaced << "\n\n";

    // 4. Using Flags (case-insensitive)
    string sentence = "Learning C++ is FUN!";
    regex funPattern("fun", regex::icase); // case-insensitive
    cout << "4. Using regex flags:\n";
    if (regex_search(sentence, funPattern))
    {
        cout << "   Found the word 'fun' (case-insensitive).\n\n";
    }

    // 5. Capturing Groups
    string record = "Product: Laptop, Price: 750, Stock: 15";
    regex recordPattern(R"(Product: (.*), Price: (\d+), Stock: (\d+))");

    cout << "5. Capturing Groups:\n";
    if (regex_search(record, match, recordPattern))
    {
        cout << "   Product: " << match[1] << "\n";
        cout << "   Price: " << match[2] << "\n";
        cout << "   Stock: " << match[3] << "\n\n";
    }

    // 6. Using prefix() and suffix()
    string priceTag = "Item costs $299 only.";
    regex pricePattern(R"(\$\d+)");
    cout << "6. Prefix and Suffix:\n";
    if (regex_search(priceTag, match, pricePattern))
    {
        cout << "   Match: " << match[0] << "\n";
        cout << "   Before: " << match.prefix() << "\n";
        cout << "   After: " << match.suffix() << "\n\n";
    }

    // 7. Accessing Match Length and Position
    string code = "OrderID: 98765";
    regex idPattern(R"(\d+)");
    cout << "7. Match Length and Position:\n";
    if (regex_search(code, match, idPattern))
    {
        cout << "   Match: " << match[0] << "\n";
        cout << "   Position: " << match.position(0) << "\n";
        cout << "   Length: " << match.length(0) << "\n";
    }

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách toàn diện, chi tiết và thực tế về thư viện Biểu thức chính quy (std::regex) được chuẩn hóa từ C++11. Thư viện này cung cấp một công cụ vô cùng mạnh mẽ để tìm kiếm, khớp mẫu, xác thực dữ liệu và xử lý chuỗi phức tạp mà không cần phải viết các thuật toán phân tích chuỗi thủ công.

// 1. Khớp chính xác (std::regex_match)
// C++

// if (regex_match(username, userPattern)) { ... }
// Hàm regex_match chỉ trả về true nếu toàn bộ chuỗi đầu vào khớp hoàn toàn với mẫu (regex).

// Nó rất lý tưởng cho các tác vụ xác thực dữ liệu (validation) như kiểm tra định dạng email, mật khẩu, hoặc tên người dùng. Nếu chỉ một ký tự không khớp, hàm sẽ trả về false.

// 2. Tìm kiếm mẫu (std::regex_search)
// C++

// while (regex_search(temp, match, numberPattern)) { ... }
// Hàm regex_search quét qua chuỗi để tìm kiếm bất kỳ đoạn nào khớp với mẫu.

// Bằng cách kết hợp với đối tượng std::smatch và kỹ thuật cập nhật chuỗi thông qua match.suffix().str(), bạn có thể dễ dàng trích xuất tất cả các lần xuất hiện của một mẫu (như tìm tất cả các số trong log hệ thống).

// 3. Thay thế văn bản (std::regex_replace)
// C++

// string replaced = regex_replace(text, fooPattern, "baz");
// Hàm regex_replace tự động tìm kiếm tất cả các chuỗi con khớp với mẫu và thay thế chúng bằng một chuỗi mới. Đây là một giải pháp cực kỳ thanh lịch để chuẩn hóa dữ liệu, làm sạch chuỗi hoặc định dạng lại văn bản.

// 4. Sử dụng Cờ định dạng (Regex Constants)
// C++

// regex funPattern("fun", regex::icase);
// Thư viện hỗ trợ các cờ bổ trợ như std::regex_icase (bỏ qua viết hoa/viết thường), giúp mẫu tìm kiếm linh hoạt hơn tùy theo ngữ cảnh của ứng dụng.

// 5. Trích xuất nhóm (Capturing Groups)
// C++

// regex recordPattern(R"(Product: (.*), Price: (\d+), Stock: (\d+))");
// Sử dụng cặp dấu ngoặc đơn () trong biểu thức chính quy để tạo ra các nhóm bắt giữ (capturing groups).

// Khi khớp thành công, đối tượng match sẽ lưu trữ các đoạn chuỗi con tương ứng với từng nhóm. Bạn có thể truy cập chúng qua các chỉ số như match[1], match[2], match[3], rất tiện lợi cho việc phân tách các định dạng chuỗi phức tạp thành các biến dữ liệu riêng lẻ.

// 6. Thông tin tiền tố, hậu tố, vị trí và chiều dài
// match.prefix() và match.suffix(): Trích xuất phần chuỗi nằm trước và nằm sau đoạn khớp (match), hỗ trợ bạn phân tích ngữ cảnh xung quanh kết quả tìm kiếm.

// match.position(0) và match.length(0): Cung cấp vị trí bắt đầu (chỉ số index) và độ dài của chuỗi con khớp với mẫu, giúp bạn kiểm soát chính xác vị trí của dữ liệu trên chuỗi nguồn.
