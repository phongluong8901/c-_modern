#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main()
{
    // 1. Basic String Construction using stringstream
    stringstream ss1;
    ss1 << "The year is ";
    ss1 << 2025;
    cout << "Example 1 - Basic Construction:\n";
    cout << ss1.str() << "\n\n"; // Output: The year is 2025

    // 2. Parsing structured input from a string
    string input = "Alice 30 5.7";
    stringstream ss2(input);
    string name;
    int age;
    float height;
    ss2 >> name >> age >> height;
    cout << "Example 2 - Parsing:\n";
    cout << "Name: " << name << ", Age: " << age << ", Height: " << height << "\n\n";

    // 3. Converting number to string
    int score = 95;
    stringstream ss3;
    ss3 << "Your score is: " << score;
    string scoreStr = ss3.str();
    cout << "Example 3 - Number to String:\n";
    cout << scoreStr << "\n\n";

    // 4. Converting string to number
    string numStr = "12345";
    int number;
    stringstream ss4(numStr);
    ss4 >> number;
    cout << "Example 4 - String to Number:\n";
    cout << "Integer value: " << number << "\n\n";

    // 5. Reusing a stringstream
    stringstream ss5;
    ss5 << "First message.";
    cout << "Example 5 - Before Clearing:\n"
         << ss5.str() << "\n";

    ss5.str(""); // Clear content
    ss5.clear(); // Reset flags
    ss5 << "Second message.";
    cout << "After Clearing:\n"
         << ss5.str() << "\n\n";

    // 6. Reading words from a sentence (word-by-word parsing)
    string sentence = "C++ is powerful and flexible";
    stringstream ss6(sentence);
    string word;
    cout << "Example 6 - Word-by-Word Parsing:\n";
    while (ss6 >> word)
    {
        cout << word << "\n";
    }

    return 0;
}

// stringstream (thuộc thư viện <sstream>) là một lớp trong C++ cho phép bạn coi một chuỗi ký tự (string) giống như một luồng nhập/xuất (stream) tương tự như cout hay cin.

// Lệnh này có nghĩa là: "Thay vì in dữ liệu ra màn hình hay đọc dữ liệu từ bàn phím, hãy đọc và ghi dữ liệu trực tiếp vào một bộ nhớ đệm kiểu chuỗi".

// Các tính năng chính của stringstream
// Dựa vào đoạn code của bạn, stringstream được ứng dụng trong 4 nhóm tác vụ chính:

// 1. Gộp dữ liệu (Construction / Formatting)
// Cho phép bạn kết hợp nhiều kiểu dữ liệu khác nhau (chuỗi, số nguyên, số thực...) vào cùng một biến bằng toán tử <<.

// Ví dụ 1: Đưa chuỗi "The year is " và số 2025 vào ss1, sau đó lấy ra nguyên một chuỗi hoàn chỉnh bằng hàm .str().

// 2. Phân tách dữ liệu (Parsing)
// Giúp bẻ nhỏ một chuỗi dài chứa nhiều thông tin thành các biến riêng biệt theo khoảng trắng bằng toán tử >>.

// Ví dụ 2: Chuỗi "Alice 30 5.7" được truyền vào ss2, hệ thống tự động tách ra thành tên (string), tuổi (int) và chiều cao (float).

// Ví dụ 6: Duyệt qua từng từ trong câu "C++ is powerful and flexible" bằng vòng lặp while (ss6 >> word).

// 3. Chuyển đổi qua lại giữa số và chuỗi
// Số sang chuỗi (Ví dụ 3): Đưa số 95 vào stringstream rồi lấy giá trị ra dưới dạng chuỗi string.

// Chuỗi sang số (Ví dụ 4): Đưa chuỗi "12345" vào stringstream rồi dùng toán tử >> đẩy vào biến số nguyên int.

// 4. Cách tái sử dụng stringstream (Ví dụ 5)
// Nếu bạn muốn dùng một đối tượng stringstream nhiều lần để chứa các nội dung khác nhau, bạn bắt buộc phải làm sạch nó bằng 2 lệnh đi kèm:

// ss5.str("");: Xóa sạch nội dung chuỗi bên trong bộ đệm.

// ss5.clear();: Reset lại các trạng thái/cờ lỗi (ví dụ: cờ báo đọc đến cuối luồng) để tiếp tục ghi dữ liệu mới vào.
