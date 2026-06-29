#include <iostream>
#include <chrono>
#include <format>
#include <ctime>
#include <iomanip> // for put_time

using namespace std;
using namespace std::chrono;

int main()
{
    // === 1. Individual Date Components ===
    year y{2025};
    month m{3}; // March
    day d{24};  // 24th

    cout << "=== Date Components ===\n";
    cout << "Year: " << static_cast<int>(y) << endl;
    cout << "Month: " << static_cast<unsigned>(m) << endl;
    cout << "Day: " << static_cast<unsigned>(d) << endl;

    // === 2. Combine into year_month_day ===
    year_month_day date{y, m, d};
    cout << "\n=== year_month_day ===\n";
    cout << "Date: "
         << static_cast<int>(date.year()) << "-"
         << static_cast<unsigned>(date.month()) << "-"
         << static_cast<unsigned>(date.day()) << endl;

    // === 3. Convert to sys_days (days since epoch) ===
    sys_days sys_date = date;
    time_t tt = system_clock::to_time_t(sys_date);
    cout << "\n=== sys_days Conversion ===\n";
    cout << "Date from sys_days: " << ctime(&tt);

    // === 4. Date Arithmetic ===
    auto next_month = date + months(1); // Add 1 month
    auto last_week = sys_days{date} - days(7);

    year_month_day last_week_date{last_week};

    cout << "\n=== Date Arithmetic ===\n";
    cout << "Next Month: "
         << static_cast<int>(next_month.year()) << "-"
         << static_cast<unsigned>(next_month.month()) << "-"
         << static_cast<unsigned>(next_month.day()) << endl;

    cout << "Last Week: "
         << static_cast<int>(last_week_date.year()) << "-"
         << static_cast<unsigned>(last_week_date.month()) << "-"
         << static_cast<unsigned>(last_week_date.day()) << endl;

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về các tiện ích xử lý Lịch và Ngày tháng (Calendar & Date Types) được giới thiệu từ C++20 trong thư viện std::chrono. Các kiểu dữ liệu này giúp giải quyết triệt để sự phức tạp và dễ mắc lỗi khi thao tác với ngày, tháng, năm trong các phiên bản C++ trước đây.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Thành phần Ngày Tháng Riêng Biệt (year, month, day)
// C++

// year y{ 2025 };
// month m{ 3 };
// day d{ 24 };
// C++20 cung cấp các kiểu dữ liệu chuyên biệt đại diện cho từng phần của ngày tháng: std::chrono::year, std::chrono::month, và std::chrono::day.

// Chúng tách biệt hoàn toàn khái niệm ngày tháng khỏi các kiểu số nguyên thông thường, giúp đảm bảo an toàn kiểu dữ liệu.

// Để lấy giá trị số nguyên bên trong để tính toán hoặc hiển thị, bạn cần sử dụng ép kiểu tường minh như static_cast<int>(y) hoặc static_cast<unsigned>(m).

// 2. Gộp Thành Phần Thành Ngày Hoàn Chỉnh (year_month_day)
// C++

// year_month_day date{ y, m, d };
// Lớp year_month_day kết hợp ba thành phần năm, tháng và ngày lại thành một thực thể ngày tháng hợp lệ duy nhất.

// C++20 hỗ trợ khởi tạo và truy xuất các thuộc tính một cách rõ ràng thông qua các phương thức thành viên .year(), .month(), và .day().

// 3. Chuyển Đổi Sang Hệ Thống Ngày (sys_days)
// C++

// sys_days sys_date = date;
// time_t tt = system_clock::to_time_t(sys_date);
// sys_days (vốn là một bí danh của time_point<system_clock, days>) biểu thị số ngày trôi qua kể từ mốc thời gian chuẩn (epoch 1970-01-01).

// Việc chuyển đổi year_month_day sang sys_days cho phép quy đổi ngày tháng logic thành các mốc thời gian tuyệt đối, hỗ trợ tương thích với các hàm C-style truyền thống như system_clock::to_time_t và ctime(&tt).

// 4. Số Học Trên Ngày Tháng (Date Arithmetic)
// C++

// auto next_month = date + months(1);
// auto last_week = sys_days{ date } - days(7);
// Thư viện std::chrono trong C++20 nạp chồng các toán tử đại số, cho phép bạn thực hiện các phép cộng hoặc trừ khoảng thời gian (months, days, years) trực tiếp trên các đối tượng ngày tháng.

// Cỗ máy của C++ sẽ tự động xử lý các trường hợp phức tạp như năm nhuận hoặc số ngày khác nhau giữa các tháng một cách chính xác.

// Phép tính sys_days{ date } - days(7) chuyển đổi ngày tháng về mốc đếm ngày tuyệt đối để trừ đi một tuần, sau đó có thể dễ dàng chuyển đổi ngược lại về định dạng year_month_day để đọc hiểu.
