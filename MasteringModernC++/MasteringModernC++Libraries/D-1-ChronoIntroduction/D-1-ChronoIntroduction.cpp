#include <iostream>
#include <chrono>
#include <thread>
#include <ctime>

using namespace std;
using namespace std::chrono;

int main()
{
    // ================================
    // 1. Using system_clock (real-world time)
    // ================================
    auto now = system_clock::now();
    time_t readable = system_clock::to_time_t(now);

    cout << "=== System Clock Example ===\n";
    cout << "Current Local Time: " << ctime(&readable);

    // Show time since epoch (1970)
    auto epoch_duration = now.time_since_epoch();
    cout << "Seconds since Epoch: "
         << duration_cast<seconds>(epoch_duration).count() << "s\n\n";

    // ================================
    // 2. Using steady_clock (measuring duration)
    // ================================
    cout << "=== Steady Clock Example ===\n";
    auto start = steady_clock::now();

    // Simulate a task (sorting or artificial delay)
    this_thread::sleep_for(milliseconds(1500));

    auto stop = steady_clock::now();
    auto elapsed_ms = duration_cast<milliseconds>(stop - start);

    cout << "Task took: " << elapsed_ms.count() << " ms\n\n";

    // ================================
    // 3. Using high_resolution_clock (precise measurement)
    // ================================
    cout << "=== High Resolution Clock Example ===\n";
    auto precise_start = high_resolution_clock::now();

    // Simulate computational work
    long long sum = 0;
    for (int i = 0; i < 1'000'000; i++)
    {
        sum += i;
    }

    auto precise_end = high_resolution_clock::now();
    auto duration_us = duration_cast<microseconds>(precise_end - precise_start);

    cout << "Sum = " << sum << "\n";
    cout << "Loop Execution Time: " << duration_us.count() << " microseconds\n\n";

    // ================================
    // 4. Sleeping and duration conversion
    // ================================
    cout << "=== Sleeping and Duration Cast Example ===\n";
    cout << "Sleeping for 3 seconds...\n";
    this_thread::sleep_for(seconds(3));

    auto sleep_start = steady_clock::now();
    this_thread::sleep_for(milliseconds(750)); // sleep for 0.75s
    auto sleep_end = steady_clock::now();

    auto sleep_duration = sleep_end - sleep_start;

    cout << "Actual Sleep: "
         << duration_cast<milliseconds>(sleep_duration).count() << " ms\n";
    cout << "Which is about "
         << duration_cast<seconds>(sleep_duration).count() << " seconds\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về thư viện std::chrono (được chuẩn hóa từ C++11 và tiếp tục được cải tiến trong C++20). Đây là thư viện quản lý thời gian mạnh mẽ, an toàn kiểu dữ liệu, giúp bạn làm việc với thời gian thực tế và đo lường hiệu năng một cách chính xác.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. System Clock (std::chrono::system_clock)
// C++

// auto now = system_clock::now();
// time_t readable = system_clock::to_time_t(now);
// Mục đích: Lấy thời gian thực tế của hệ thống (wall-clock time). Nó gắn liền với đồng hồ hệ điều hành, nghĩa là nó có thể bị thay đổi nếu người dùng hoặc dịch vụ mạng chỉnh sửa giờ hệ thống.

// Ứng dụng: Thường được dùng để ghi log dấu mốc thời gian (timestamp), hiển thị ngày giờ hiện tại cho người dùng, hoặc tính toán khoảng thời gian tuyệt đối.

// Epoch: time_since_epoch() trả về khoảng thời gian (duration) tính từ mốc thời gian chuẩn của máy tính (thường là 00:00:00 ngày 1 tháng 1 năm 1970 UTC) cho đến hiện tại.

// 2. Steady Clock (std::chrono::steady_clock)
// C++

// auto start = steady_clock::now();
// this_thread::sleep_for(milliseconds(1500));
// auto stop = steady_clock::now();
// Mục đích: Đo lường các khoảng thời gian (duration). Đồng hồ này đảm bảo tính đơn điệu (monotonic), nghĩa là thời gian chỉ có thể trôi về phía trước với tốc độ ổn định.

// Đặc tính quan trọng: Nó miễn nhiễm với các thao tác chỉnh sửa giờ hệ thống.

// Ứng dụng: Đây là lựa chọn lý tưởng để đo hiệu năng thuật toán, đo thời gian thực thi tác vụ, hoặc làm cỗ máy đếm giờ cho game và đồ họa.

// 3. High Resolution Clock (std::chrono::high_resolution_clock)
// C++

// auto precise_start = high_resolution_clock::now();
// // ... khối lệnh tính toán ...
// auto precise_end = high_resolution_clock::now();
// Mục đích: Cung cấp độ chính xác cao nhất mà hệ thống và thư viện C++ có thể hỗ trợ.

// Bản chất: Nó thường là một bí danh (alias) trỏ trực tiếp đến steady_clock hoặc system_clock tùy thuộc vào nền tảng phần cứng và hệ điều hành.

// Ứng dụng: Thích hợp để benchmark các khối lệnh chạy cực nhanh (như đo đếm số microseconds hoặc nanoseconds).

// 4. Quản lý luồng ngủ và Chuyển đổi đơn vị
// C++

// this_thread::sleep_for(seconds(3));
// this_thread::sleep_for: Tạm dừng luồng hiện tại trong một khoảng thời gian được chỉ định một cách an toàn, nhường tài nguyên CPU cho các luồng khác xử lý.

// Chuyển đổi thời gian (duration_cast): Thư viện chrono yêu cầu chuyển đổi tường minh khi hạ cấp bậc đơn vị thời gian (ví dụ từ mili-giây sang giây) để tránh việc vô tình làm mất mát dữ liệu hoặc tràn số nguyên.
