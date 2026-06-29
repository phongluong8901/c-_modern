#include <iostream>
#include <string>
#include <compare>
#include <algorithm>
#include <limits>

//
// 1. Before C++20 - old way: manually implementing all comparisons
//
class OldPoint
{
    int x, y;

public:
    OldPoint(int x, int y) : x(x), y(y) {}

    bool operator==(const OldPoint &other) const
    {
        return x == other.x && y == other.y;
    }
    bool operator!=(const OldPoint &other) const
    {
        return !(*this == other);
    }
    bool operator<(const OldPoint &other) const
    {
        return x < other.x || (x == other.x && y < other.y);
    }
    bool operator<=(const OldPoint &other) const
    {
        return *this < other || *this == other;
    }
    bool operator>(const OldPoint &other) const
    {
        return !(*this <= other);
    }
    bool operator>=(const OldPoint &other) const
    {
        return !(*this < other);
    }

    void print() const
    {
        std::cout << "(" << x << "," << y << ")";
    }
};

//
// 2. With C++20 - simplified with <=> and = default
//
struct NewPoint
{
    int x, y;

    // Compiler auto-generates <, <=, >, >= from this
    auto operator<=>(const NewPoint &) const = default;
    // Explicitly request equality too
    bool operator==(const NewPoint &) const = default;
};

//
// 3. Strong Ordering Example
//
class Score
{
    int value;

public:
    Score(int v) : value(v) {}
    std::strong_ordering operator<=>(const Score &other) const
    {
        return value <=> other.value;
    }
};

//
// 4. Weak Ordering Example (case-insensitive string)
//
class Name
{
    std::string s;
    static std::string lower(std::string in)
    {
        std::transform(in.begin(), in.end(), in.begin(), ::tolower);
        return in;
    }

public:
    Name(std::string n) : s(std::move(n)) {}
    std::weak_ordering operator<=>(const Name &other) const
    {
        return lower(s) <=> lower(other.s);
    }
};

//
// 5. Partial Ordering Example (floating point)
//
class Measurement
{
    double val;

public:
    Measurement(double v) : val(v) {}
    std::partial_ordering operator<=>(const Measurement &other) const
    {
        return val <=> other.val;
    }
};

//
// 6. Demonstration
//
int main()
{
    std::cout << "=== 1. Old vs New ===\n";
    OldPoint p1(1, 2), p2(2, 3);
    std::cout << "OldPoint comparisons:\n";
    p1.print();
    std::cout << " < ";
    p2.print();
    std::cout << " ? " << (p1 < p2) << "\n";

    NewPoint np1{1, 2}, np2{2, 3};
    std::cout << "NewPoint comparisons (with <=>):\n";
    std::cout << "(1,2) < (2,3) ? " << (np1 < np2) << "\n";
    std::cout << "(1,2) == (2,3) ? " << (np1 == np2) << "\n\n";

    std::cout << "=== 2. Strong Ordering ===\n";
    Score s1(50), s2(75);
    auto res1 = s1 <=> s2;
    if (res1 == std::strong_ordering::less)
        std::cout << "50 is less than 75\n";

    std::cout << "\n=== 3. Weak Ordering ===\n";
    Name n1("Alice"), n2("alice");
    auto res2 = n1 <=> n2;
    if (res2 == std::weak_ordering::equivalent)
        std::cout << "\"Alice\" and \"alice\" are considered equivalent\n";

    std::cout << "\n=== 4. Partial Ordering ===\n";
    Measurement m1(5.0), m2(std::numeric_limits<double>::quiet_NaN());
    auto res3 = m1 <=> m2;
    if (res3 == std::partial_ordering::unordered)
        std::cout << "Comparison with NaN is unordered!\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa toàn diện về Spaceship Operator (<=> – Toán tử vũ trụ) và các loại Comparison Categories (Phân loại thứ tự so sánh) được giới thiệu từ C++20. Đây là một bước đột phá lớn giúp đơn giản hóa việc viết mã kiểm tra thứ tự.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Sự khác biệt cốt lõi: Trước và sau C++20
// Cách cũ (trước C++20): Để một đối tượng hỗ trợ đầy đủ sáu toán tử so sánh (==, !=, <, <=, >, >=), bạn phải tự cài đặt thủ công từng phương thức một. Điều này dẫn đến mã nguồn dài dòng, dễ xảy ra lỗi logic hoặc sai sót khi đánh giá thứ tự.

// Cách mới (C++20): Thông qua từ khóa = default trên toán tử Spaceship, trình biên dịch sẽ tự động sinh ra toàn bộ các toán tử so sánh còn lại một cách hoàn hảo và tối ưu.

// C++

// auto operator<=>(const NewPoint&) const = default;
// bool operator==(const NewPoint&) const = default;
// 2. Ba loại Phân loại Thứ tự So sánh (Comparison Categories)
// C++20 phân chia kết quả của toán tử so sánh ba chiều thành ba kiểu dữ liệu trả về chuyên biệt tùy theo tính chất toán học của miền giá trị:

// std::strong_ordering (Thứ tự mạnh)
// Đặc điểm: Áp dụng cho các tập giá trị rời rạc, có thứ tự tuyệt đối và không có khái niệm "bằng nhau nhưng khác biệt" (như số nguyên).

// Trạng thái: less (nhỏ hơn), equivalent hoặc equal (bằng nhau), greater (lớn hơn).

// std::weak_ordering (Thứ tự yếu)
// Đặc điểm: Áp dụng khi các giá trị được coi là tương đương nhau (equivalent) theo một quy tắc nghiệp vụ, nhưng bản chất dữ liệu thô bên trong vẫn có sự khác biệt.

// Ví dụ trong mã: So sánh chuỗi không phân biệt hoa thường ("Alice" và "alice"). Chúng tương đương nhau về mặt logic, nhưng không đồng nhất hoàn toàn về bộ nhớ.

// std::partial_ordering (Thứ tự một phần)
// Đặc điểm: Dùng cho các hệ thống số mà việc so sánh có thể không thực hiện được trên mọi cặp giá trị.

// Ví dụ trong mã: Làm việc với dấu phẩy động (double), cụ thể là giá trị NaN (Not a Number). Mọi phép so sánh liên quan đến NaN đều không thể xác định thứ tự, trả về trạng thái unordered.
