#include <iostream>
#include <string>
#include <compare>
#include <algorithm>
#include <limits>

//
// 1. Before C++20 - old way: manually implementing all comparisons
//
class OldPoint {
    int x, y;
public:
    OldPoint(int x, int y) : x(x), y(y) {}

    bool operator==(const OldPoint& other) const {
        return x == other.x && y == other.y;
    }
    bool operator!=(const OldPoint& other) const {
        return !(*this == other);
    }
    bool operator<(const OldPoint& other) const {
        return x < other.x || (x == other.x && y < other.y);
    }
    bool operator<=(const OldPoint& other) const {
        return *this < other || *this == other;
    }
    bool operator>(const OldPoint& other) const {
        return !(*this <= other);
    }
    bool operator>=(const OldPoint& other) const {
        return !(*this < other);
    }

    void print() const {
        std::cout << "(" << x << "," << y << ")";
    }
};

//
// 2. With C++20 - simplified with <=> and = default
//
struct NewPoint {
    int x, y;

    // Compiler auto-generates <, <=, >, >= from this
    auto operator<=>(const NewPoint&) const = default;
    // Explicitly request equality too
    bool operator==(const NewPoint&) const = default;
};

//
// 3. Strong Ordering Example
//
class Score {
    int value;
public:
    Score(int v) : value(v) {}
    std::strong_ordering operator<=>(const Score& other) const {
        return value <=> other.value;
    }
};

//
// 4. Weak Ordering Example (case-insensitive string)
//
class Name {
    std::string s;
    static std::string lower(std::string in) {
        std::transform(in.begin(), in.end(), in.begin(), ::tolower);
        return in;
    }
public:
    Name(std::string n) : s(std::move(n)) {}
    std::weak_ordering operator<=>(const Name& other) const {
        return lower(s) <=> lower(other.s);
    }
};

//
// 5. Partial Ordering Example (floating point)
//
class Measurement {
    double val;
public:
    Measurement(double v) : val(v) {}
    std::partial_ordering operator<=>(const Measurement& other) const {
        return val <=> other.val;
    }
};

//
// 6. Demonstration
//
int main() {
    std::cout << "=== 1. Old vs New ===\n";
    OldPoint p1(1, 2), p2(2, 3);
    std::cout << "OldPoint comparisons:\n";
    p1.print(); std::cout << " < "; p2.print();
    std::cout << " ? " << (p1 < p2) << "\n";

    NewPoint np1{ 1, 2 }, np2{ 2, 3 };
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


