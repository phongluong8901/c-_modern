#include <iostream>
#include <chrono>
#include <format>
#include <string>
using namespace std;
using namespace std::chrono;

int main()
{
    // 1. Show the current time zone
    auto localZone = current_zone();
    cout << "1. Current System Time Zone: " << localZone->name() << "\n\n";

    // 2. Capture current system time and wrap it into zoned_time
    auto now = system_clock::now();
    zoned_time localTime{localZone, now};
    cout << "2. Local Time Now: " << format("{:%A %d-%b-%Y %I:%M:%S %p %Z}", localTime) << "\n\n";

    // 3. Create zoned_time objects for some other zones
    zoned_time tokyo{locate_zone("Asia/Tokyo"), now};
    zoned_time london{locate_zone("Europe/London"), now};
    cout << "3. Time in Tokyo:  " << format("{:%Y-%m-%d %H:%M:%S %Z}", tokyo) << "\n";
    cout << "   Time in London: " << format("{:%Y-%m-%d %H:%M:%S %Z}", london) << "\n\n";

    // 4. Convert time from one zone to another
    auto nyZone = locate_zone("America/New_York");
    zoned_time ny{nyZone, now};
    zoned_time sydney{locate_zone("Australia/Sydney"), ny.get_sys_time()};
    cout << "4. Meeting scheduled in New York:  " << format("{:%c %Z}", ny) << "\n";
    cout << "   Same meeting in Sydney time:   " << format("{:%c %Z}", sydney) << "\n\n";

    // 5. Custom formatting of local time
    cout << "6. Custom Formatted Local Time:\n";
    cout << "   Date only: " << format("{:%d/%m/%Y}", localTime) << "\n";
    cout << "   Time only: " << format("{:%I:%M %p}", localTime) << "\n";
    cout << "   Full:      " << format("{:%A, %B %d, %Y %H:%M:%S %Z}", localTime)
         << "\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa toàn diện về cơ chế Time Zones (Múi giờ) vô cùng mạnh mẽ và hiện đại được chuẩn hóa trong C++20 thông qua thư viện std::chrono. Trước C++20, việc xử lý múi giờ và tiết kiệm ánh sáng ban ngày (DST) là một cơn ác mộng thực sự, đòi hỏi các thư viện bên ngoài như ICU hoặc Boost.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Truy xuất Múi giờ Hệ Thống
// C++

// auto localZone = current_zone();
// Hàm std::chrono::current_zone() truy vấn hệ điều hành để lấy ra múi giờ hiện tại mà thiết bị đang được cấu hình (ví dụ: Asia/Ho_Chi_Minh). Nó trả về một con trỏ tới đối tượng std::chrono::time_zone.

// 2. Bọc Mốc Thời Gian Vào zoned_time
// C++

// auto now = system_clock::now();
// zoned_time localTime{ localZone, now };
// std::chrono::zoned_time là sự kết hợp của một múi giờ (time_zone) và một điểm thời gian hệ thống (sys_time). Nó đóng vai trò là một bộ đôi không thể tách rời, giúp chuyển đổi thời gian tuyệt đối (UTC) thành thời gian hiển thị tại một khu vực địa lý cụ thể.

// Hàm format() với đặc tả {:... %Z} tự động nội suy và in ra tên viết tắt của múi giờ (như ICT, JST, EST) kèm theo thời gian cục bộ đã được căn chỉnh chính xác.

// 3. Khởi Tạo Múi Giờ Khác Nhau
// C++

// zoned_time tokyo{ locate_zone("Asia/Tokyo"), now };
// zoned_time london{ locate_zone("Europe/London"), now };
// Hàm std::locate_zone("Zone_Name") tra cứu cơ sở dữ liệu múi giờ (thường dựa trên cơ sở dữ liệu IANA TZDB) được tích hợp sẵn trong C++20 để lấy ra đối tượng múi giờ tương ứng.

// Bạn có thể dễ dàng quan sát sự chênh lệch thời gian tuyệt đối giữa các thành phố lớn trên toàn cầu tại cùng một thời điểm now.

// 4. Chuyển Đổi Thời Gian Giữa Các Múi Giờ
// C++

// zoned_time sydney{ locate_zone("Australia/Sydney"), ny.get_sys_time() };
// Để lập lịch một cuộc họp đồng bộ trên toàn cầu, đối tượng zoned_time cho phép trích xuất mốc thời gian hệ thống chuẩn (ny.get_sys_time()) và nạp nó vào múi giờ của điểm đến (Australia/Sydney).

// Cỗ máy C++20 sẽ tự động áp dụng các quy tắc chuyển đổi giờ mùa hè (DST - Daylight Saving Time) phức tạp ngầm dưới tầng, đảm bảo thời gian hiển thị quy đổi là hoàn toàn chính xác theo quy định của địa phương.

// 5. Định Dạng Tùy Chỉnh Thời Gian Cục Bộ
// Sự kết hợp của std::format với các cờ định dạng thời gian tiêu chuẩn (như %d/%m/%Y, %I:%M %p, hoặc %A, %B %d, %Y) mang đến khả năng tùy biến hiển thị chuỗi ngày giờ vô cùng linh hoạt, thanh lịch và an toàn kiểu dữ liệu, thay thế hoàn toàn các hàm strftime rườm rà của C.
