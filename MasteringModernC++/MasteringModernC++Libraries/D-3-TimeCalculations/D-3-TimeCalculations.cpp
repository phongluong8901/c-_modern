#include <iostream>
#include <chrono>
#include <ctime>
using namespace std;
using namespace std::chrono;

int main()
{
    // Current time
    time_point<system_clock> now = system_clock::now();

    // Add and subtract durations
    time_point<system_clock> future = now + hours(5);  // Add 5 hours
    time_point<system_clock> past = now - minutes(30); // Subtract 30 minutes

    // Convert to readable format
    time_t future_time = system_clock::to_time_t(future);
    time_t past_time = system_clock::to_time_t(past);
    time_t now_time = system_clock::to_time_t(now);

    cout << "Current time: " << ctime(&now_time);
    cout << "5 hours from now: " << ctime(&future_time);
    cout << "30 minutes ago: " << ctime(&past_time);

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất trực quan và chi tiết về cách làm việc với các mốc thời gian (std::chrono::time_point) thông qua các phép toán cộng trừ khoảng thời gian (duration) trong thư viện chuẩn.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Lấy mốc thời gian hiện tại
// C++

// time_point<system_clock> now = system_clock::now();
// std::chrono::time_point: Biểu thị một mốc thời gian cụ thể, được xác định bằng một đồng hồ (clock) cơ sở và một khoảng thời gian trôi qua kể từ mốc khởi đầu (epoch) của đồng hồ đó.

// Hàm system_clock::now() trả về thời điểm hiện tại của hệ thống.

// 2. Phép toán cộng và trừ mốc thời gian
// C++

// time_point<system_clock> future = now + hours(5);
// time_point<system_clock> past = now - minutes(30);
// Thư viện chrono nạp chồng các toán tử đại số để bạn có thể dễ dàng cộng hoặc trừ một time_point với các đơn vị thời gian như hours, minutes, seconds, hoặc milliseconds.

// Trình biên dịch tự động tính toán số lượng tick tương ứng để dịch chuyển mốc thời gian tiến về tương lai hoặc lùi về quá khứ một cách an toàn và chính xác.

// 3. Chuyển đổi sang định dạng đọc hiểu (C-style)
// C++

// time_t future_time = system_clock::to_time_t(future);
// cout << "5 hours from now: " << ctime(&future_time);
// std::chrono::system_clock::to_time_t(): Là phương thức tĩnh chuyển đổi một đối tượng time_point nội bộ của C++ thành kiểu dữ liệu std::time_t truyền thống của C.

// Hàm ctime() tiếp tục nhận con trỏ của time_t để định dạng mốc thời gian đó thành một chuỗi ký tự chuẩn, dễ đọc, bao gồm cả ngày, tháng, năm và giờ địa phương.
