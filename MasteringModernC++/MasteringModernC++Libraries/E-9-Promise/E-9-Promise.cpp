#include <iostream>
#include <future>
#include <thread>
#include <chrono>
#include <string>

// ------------------- Example 1: Producer sets a computed value -------------------
void computeLength(std::promise<size_t> prom, const std::string &text)
{
    std::this_thread::sleep_for(std::chrono::seconds(1));
    prom.set_value(text.length()); // set result into promise
}

// ------------------- Example 2: Producer sets an exception -------------------
void checkPositive(std::promise<int> prom, int number)
{
    try
    {
        if (number < 0)
        {
            throw std::invalid_argument("Negative number not allowed!");
        }
        std::this_thread::sleep_for(std::chrono::seconds(1));
        prom.set_value(number * 10); // simul
        ate some work
    }
    catch (...)
    {
        prom.set_exception(std::current_exception()); // forward exception
    }
}

// ------------------- Example 3: Multiple promises producing results -------------------
void delayedSquare(std::promise<int> prom, int x, int delaySec)
{
    std::this_thread::sleep_for(std::chrono::seconds(delaySec));
    prom.set_value(x * x);
}

int main()
{
    // -------- Example 1: Passing computed string length --------
    std::promise<size_t> prom1;
    std::future<size_t> fut1 = prom1.get_future();
    std::thread t1(computeLength, std::move(prom1), "Hello World");

    std::cout << "Waiting for string length...\n";
    std::cout << "Length: " << fut1.get() << "\n";
    t1.join();

    // -------- Example 2: Handling exceptions from promise --------
    std::promise<int> prom2;
    std::future<int> fut2 = prom2.get_future();
    std::thread t2(checkPositive, std::move(prom2), -42);

    try
    {
        int val = fut2.get();
        std::cout << "Processed value: " << val << "\n";
    }
    catch (const std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << "\n";
    }
    t2.join();

    // -------- Example 3: Using multiple promises/futures --------
    std::promise<int> prom3, prom4;
    std::future<int> fut3 = prom3.get_future();
    std::future<int> fut4 = prom4.get_future();

    std::thread t3(delayedSquare, std::move(prom3), 6, 2); // 6^2 after 2s
    std::thread t4(delayedSquare, std::move(prom4), 9, 3); // 9^2 after 3s

    std::cout << "Squares: " << fut3.get() << " and " << fut4.get() << "\n";

    t3.join();
    t4.join();

    std::cout << "All tasks completed!\n";
    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất trực quan và chi tiết về cơ chế std::promise (được giới thiệu từ C++11). Nếu như std::async tự động bao bọc cả luồng và tác vụ cho bạn, thì std::promise tách rời hoàn toàn hai khái niệm này: nó cho phép bạn tạo một đường ống truyền giá trị hoặc ngoại lệ từ một luồng làm việc bất kỳ (Producer) sang một luồng quan sát kết quả (Consumer) một cách an toàn.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Bản chất của std::promise và std::future
// std::promise: Là điểm cuối sản xuất (Producer). Luồng chạy tác vụ ngầm sẽ sử dụng đối tượng này để ghi giá trị (set_value) hoặc ngoại lệ (set_exception) sau khi hoàn thành công việc.

// std::future: Là điểm cuối tiêu thụ (Consumer) được lấy ra từ promise (prom.get_future()). Luồng chính sẽ giữ future này và gọi .get() để chờ lấy kết quả. Cỗ máy C++ sẽ tự động đồng bộ hóa bộ nhớ và trạng thái luồng ngầm ngầm dưới tầng.

// 2. Truyền giá trị tính toán (set_value)
// C++

// void computeLength(std::promise<size_t> prom, const std::string& text) {
//     std::this_thread::sleep_for(std::chrono::seconds(1));
//     prom.set_value(text.length());
// }
// Trong Example 1, luồng t1 chạy hàm computeLength trong khi luồng chính đang bận rộn in thông báo.

// Sau 1 giây trì hoãn, promise truyền chiều dài chuỗi vào kênh chung. Lệnh fut1.get() ở luồng chính sẽ mở khóa và nhận được kết quả này.

// 3. Chuyển tiếp ngoại lệ (set_exception)
// C++

// try {
//     if (number < 0) throw std::invalid_argument("Negative number not allowed!");
//     prom.set_value(number * 10);
// } catch (...) {
//     prom.set_exception(std::current_exception());
// }
// Example 2 thể hiện một tính năng cực kỳ ưu việt của promise: truyền tải ngoại lệ xuyên luồng.

// Nếu đầu vào là số âm, một ngoại lệ std::invalid_argument được ném ra. Khối catch bắt lấy ngoại lệ hiện tại thông qua std::current_exception() và nạp nó vào promise bằng set_exception().

// Ở luồng chính, khi gọi fut2.get(), ngoại lệ đó sẽ được ném lại nguyên vẹn, cho phép bạn xử lý lỗi bằng khối try-catch như khi gọi hàm đơn luồng thông thường.

// 4. Xử lý nhiều tác vụ bất đồng bộ (Multiple Promises)
// C++

// std::thread t3(delayedSquare, std::move(prom3), 6, 2);
// std::thread t4(delayedSquare, std::move(prom4), 9, 3);
// Example 3 khởi tạo hai luồng tính toán bình phương với độ trễ và thời gian hoàn thành khác nhau.

// std::promise không thể bị sao chép (copy), do đó bạn phải sử dụng std::move() để chuyển quyền sở hữu vào các luồng công nhân. Luồng chính sẽ thu thập và in kết quả một cách tuần tự khi các future trả về.
