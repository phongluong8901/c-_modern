#include <iostream>
#include <thread>
#include <chrono>
#include <stop_token>

// A simple function that runs with jthread (demonstrates auto-join)
void countdown(int start)
{
    for (int i = start; i >= 0; --i)
    {
        std::cout << "Countdown: " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(400));
    }
    std::cout << "Countdown finished!\n";
}

// Worker function that supports cooperative stopping
void backgroundTask(std::stop_token st, const std::string &name)
{
    int counter = 0;
    while (!st.stop_requested())
    { // keep running until stop requested
        std::cout << name << " is working, cycle " << counter++ << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(600));
    }
    std::cout << name << " received stop request. Cleaning up...\n";
}

int main()
{
    std::cout << "=== Demonstrating std::jthread auto-join ===\n";
    {
        std::jthread t1(countdown, 5);
        // No explicit join() needed, it auto-joins at scope exit
        std::cout << "Main thread is free while countdown runs...\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
        std::cout << "Main thread exiting block...\n";
    } // t1 goes out of scope and auto-joins here

    std::cout << "\n=== Demonstrating cooperative stopping with stop_token ===\n";
    {
        std::jthread worker(backgroundTask, "Worker-1");
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
        std::this_thread::sleep_for(std::chrono::milliseconds(100));

        // Get the stop_token of this jthread
        std::stop_token token = worker.get_stop_token();

        std::this_thread::sleep_for(std::chrono::seconds(2));

        // Ask the thread to stop
        std::cout << "Main requests Worker-1 to stop...\n";
        worker.request_stop();

        // token.stop_requested() is true now
        if (token.stop_requested())
        {
            std::cout << "Main confirms: stop has been requested.\n";
        }
    } // worker auto-joins here

    std::cout << "\n=== Program completed safely ===\n";
    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách trực quan, hiện đại và chuẩn mực về std::jthread và Cooperative Cancellation (Hủy bỏ hợp tác) được giới thiệu từ C++20. Đây là một bước tiến lớn giúp khắc phục các điểm yếu chết người của std::thread truyền thống.

// 1. std::jthread (Joining Thread & Tự động kết nối)
// C++

// {
//     std::jthread t1(countdown, 5);
// } // t1 goes out of scope and auto-joins here
// Vấn đề với std::thread: Nếu một luồng đang chạy mà đi ra khỏi phạm vi (scope) của nó mà chưa được gọi .join() hoặc .detach(), chương trình sẽ lập tức bị crash (gọi std::terminate). Việc này gây ra rất nhiều lỗi rò rỉ tài nguyên hoặc khó khăn trong việc xử lý ngoại lệ.

// Giải pháp của std::jthread: Nó triển khai mô hình RAII (Resource Acquisition Is Initialization). Khi một đối tượng jthread bị hủy (destructor), nó sẽ tự động gọi join() ngầm dưới tầng, đảm bảo luồng chính chờ luồng con kết thúc an toàn trước khi tiếp tục.

// 2. Cooperative Cancellation (std::stop_token và std::stop_source)
// Việc ép buộc dừng (kill/terminate) một luồng đang chạy từ bên ngoài cực kỳ nguy hiểm vì nó có thể để lại tài nguyên bị khóa hoặc bộ nhớ bị hỏng (corrupted state). C++20 giải quyết bằng cách để các luồng tự nguyện hợp tác dừng lại.

// C++

// void backgroundTask(std::stop_token st, const std::string& name) {
//     while (!st.stop_requested()) {
//         // Thực hiện công việc
//     }
// }
// std::stop_token: Được truyền vào luồng công nhân (worker thread), đóng vai trò như một thiết bị lắng nghe tín hiệu. Nó không có quyền yêu cầu dừng, mà chỉ có thể kiểm tra xem có ai yêu cầu dừng hay chưa thông qua st.stop_requested().

// worker.request_stop(): Luồng chính (hoặc luồng điều phối) gọi phương thức này trên đối tượng jthread để phát đi tín hiệu yêu cầu dừng.

// Luồng công nhân kiểm tra thấy tín hiệu, chủ động hoàn thành các bước dọn dẹp bộ nhớ/tài nguyên (Cleaning up...) rồi thoát khỏi vòng lặp một cách an toàn và êm đẹp.
