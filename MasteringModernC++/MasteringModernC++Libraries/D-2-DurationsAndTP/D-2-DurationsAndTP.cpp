#include <iostream>
#include <chrono>
#include <thread>
#include <ctime>

using namespace std;
using namespace std::chrono;

int main()
{
    // ==================================
    // 1. Durations
    // ==================================
    cout << "=== Durations Example ===\n";
    seconds sec(10);
    milliseconds ms(2500);    // 2.5 seconds
    microseconds us(5000000); // 5 seconds
    minutes min(2);

    cout << "Seconds: " << sec.count() << endl;
    cout << "Milliseconds: " << ms.count() << endl;
    cout << "Microseconds: " << us.count() << endl;
    cout << "Minutes: " << min.count() << endl;

    // ==================================
    // 2. Duration Conversion
    // ==================================
    cout << "\n=== Duration Conversion Example ===\n";
    auto sec_from_ms = duration_cast<seconds>(ms);
    auto min_from_sec = duration_cast<minutes>(sec);

    cout << ms.count() << " milliseconds is about "
         << sec_from_ms.count() << " seconds\n";
    cout << sec.count() << " seconds is about "
         << min_from_sec.count() << " minutes\n";

    // ==================================
    // 3. Measuring Execution Time
    // ==================================
    cout << "\n=== Measuring Execution Time ===\n";
    auto start = high_resolution_clock::now();

    // Simulate work (sum of numbers)
    long long sum = 0;
    for (int i = 1; i <= 1000000; ++i)
    {
        sum += i;
    }

    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);

    cout << "Sum = " << sum << endl;
    cout << "Execution time: "
         << duration.count() << " ms\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa chi tiết và trực quan về cách quản lý khoảng thời gian (durations) và đo lường hiệu năng tính toán bằng thư viện std::chrono.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Durations (Khoảng thời gian)
// C++

// seconds sec(10);
// milliseconds ms(2500);
// microseconds us(5000000);
// minutes min(2);
// Bản chất: std::chrono::duration biểu thị một khoảng thời gian, được định nghĩa bằng một giá trị (số lượng) và một tỉ lệ tích tắc (tick period) — ví dụ: phần triệu giây, phần nghìn giây, hoặc phút.

// Phương thức .count(): Trả về giá trị số nguyên lưu trữ bên trong khoảng thời gian đó.

// 2. Duration Conversion (Chuyển đổi thời gian)
// C++

// auto sec_from_ms = duration_cast<seconds>(ms);
// auto min_from_sec = duration_cast<minutes>(sec);
// Sự an toàn của std::duration_cast: Thư viện chrono yêu cầu bạn phải thực hiện ép kiểu tường minh khi chuyển đổi qua lại giữa các đơn vị thời gian.

// Hạ cấp đơn vị (Loss of precision): Trong ví dụ 2500 milliseconds ép kiểu sang seconds, phần dư bị cắt cụt, kết quả thu được là 2 seconds. Tương ứng, 10 seconds khi ép kiểu sang minutes sẽ cho kết quả là 0 minutes.

// 3. Measuring Execution Time (Đo lường thời gian thực thi)
// C++

// auto start = high_resolution_clock::now();
// // Khối lệnh tính toán công việc
// auto stop = high_resolution_clock::now();
// auto duration = duration_cast<milliseconds>(stop - start);
// Time points (std::chrono::time_point): Các hàm như high_resolution_clock::now() trả về một mốc thời gian cụ thể (thời điểm).

// Tính khoảng cách: Phép trừ giữa hai mốc thời gian (stop - start) tạo ra một đối tượng duration. Việc sử dụng duration_cast<milliseconds>(...) giúp chuyển đổi khoảng thời gian đo được sang đơn vị mili-giây quen thuộc để in ra màn hình.
