#include <iostream>
#include <vector>
#include <string>
#include <utility> // for std::pair
using namespace std;

// ----------------------------
// Simple alias for a type
// ----------------------------
using String = std::string; // alias for std::string

// ----------------------------
// Template alias for vector
// ----------------------------
// Instead of writing std::vector<T>, we can use List<T>
template <typename T>
using List = std::vector<T>;

// ----------------------------
// Template alias for pair
// ----------------------------
// Creates a pair of string and T
template <typename T>
using NamedValue = std::pair<std::string, T>;

int main()
{
    // Using the simple alias
    String course = "C++ Programming with Template Aliases";
    cout << "Course Title: " << course << "\n\n";

    // Using the List<T> alias
    List<int> numbers = {10, 20, 30, 40};
    cout << "Numbers List: ";
    for (int n : numbers)
    {
        cout << n << " ";
    }
    cout << "\n\n";

    // Using NamedValue<T> alias
    NamedValue<double> pi{"pi", 3.14159};
    NamedValue<int> answer{"answer", 42};

    cout << "Named Values:\n";
    cout << pi.first << " = " << pi.second << "\n";
    cout << answer.first << " = " << answer.second << "\n\n";

    // Combining aliases: a list of NamedValue<int>
    List<NamedValue<int>> studentScores = {
        {"Alice", 95},
        {"Bob", 87},
        {"Charlie", 92}};

    cout << "Student Scores:\n";
    for (const auto &[name, score] : studentScores)
    {
        cout << name << " scored " << score << "\n";
    }

    return 0;
}

// Đoạn code bạn chia sẻ là một ví dụ minh họa trực quan và chuẩn mực về Template Aliases (Bí danh khuôn mẫu) thông qua từ khóa using (được giới thiệu từ C++11). Tính năng này thay thế cho cách dùng typedef truyền thống, giúp mã nguồn trở nên gọn gàng, sáng sủa và dễ đọc hơn rất nhiều, đặc biệt là khi làm việc với các Template phức tạp.

// Simple Alias (Bí danh kiểu đơn giản)
// C++

// using String = std::string;
// Tạo một tên gọi mới String thay thế cho kiểu std::string. Nó có tác dụng tương đương với typedef std::string String; nhưng với cú pháp trực quan hơn (giống như phép gán TênMới = TênCũ).

// Template Alias (Bí danh khuôn mẫu)
// C++

// template <typename T>
// using List = std::vector<T>;

// template <typename T>
// using NamedValue = std::pair<std::string, T>;
// Đây là điểm mạnh vượt trội của cú pháp using so với typedef. typedef không thể trực tiếp tạo bí danh cho một template chưa hoàn chỉnh (templated type) mà không cần bọc nó trong một struct.

// Với template using, bạn có thể tạo các kiểu viết tắt linh hoạt như List<int> (thay cho std::vector<int>) hoặc NamedValue<double> (thay cho std::pair<std::string, double>).

// Kết hợp các bí danh
// C++

// List<NamedValue<int>> studentScores = { ... };
// Nhờ template alias, việc lồng ghép các cấu trúc dữ liệu phức tạp như std::vector<std::pair<std::string, int>> trở nên ngắn gọn và rõ nghĩa hơn rất nhiều.

// Vòng lặp for (const auto& [name, score] : studentScores) sử dụng tính năng Structured Binding (C++17) giúp giải nén cặp giá trị first và second một cách thanh lịch.
