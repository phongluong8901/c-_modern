#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <queue>
#include <chrono>

std::mutex mtx;
std::condition_variable cv;
std::queue<int> taskQueue;
bool done = false;

// Producer: generates tasks
void producer(int id)
{
    for (int i = 1; i <= 5; ++i)
    {
        {
            std::lock_guard<std::mutex> lock(mtx);
            taskQueue.push(i * id); // Add a new task
            std::cout << "Producer " << id << " added task " << i * id << "\n";
        }
        cv.notify_one(); // Notify one waiting consumer
        std::this_thread::sleep_for(std::chrono::milliseconds(200));
    }
}

// Consumer: processes tasks
void consumer(int id)
{
    while (true)
    {
        std::unique_lock<std::mutex> lock(mtx);
        cv.wait(lock, []
                { return !taskQueue.empty() || done; }); // Wait for tasks or completion

        if (!taskQueue.empty())
        {
            int task = taskQueue.front();
            taskQueue.pop();
            lock.unlock(); // Unlock before processing
            std::cout << "Consumer " << id << " processed task " << task << "\n";
            std::this_thread::sleep_for(std::chrono::milliseconds(300));
        }
        else if (done)
        {
            break; // Exit if no tasks left and producer is done
        }
    }
}

int main()
{
    std::thread p1(producer, 1);
    std::thread p2(producer, 2);

    std::thread c1(consumer, 1);
    std::thread c2(consumer, 2);

    p1.join();
    p2.join();

    {
        std::lock_guard<std::mutex> lock(mtx);
        done = true; // Signal no more tasks will be added
    }
    cv.notify_all(); // Wake all consumers

    c1.join();
    c2.join();

    std::cout << "All tasks processed.\n";
    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách hoàn hảo và kinh điển về mẫu thiết kế Producer-Consumer (Nhà sản xuất - Người tiêu dùng) sử dụng std::condition_variable (Biến điều kiện). Đây là giải pháp tối ưu để điều phối công việc giữa các luồng, loại bỏ hoàn toàn vòng lặp chờ đợi tốn kém (busy-waiting).

// Dưới đây là giải thích chi tiết từng phần của cơ chế phối hợp luồng:

// 1. Tài nguyên Dùng Chung (Shared State)
// C++

// std::mutex mtx;
// std::condition_variable cv;
// std::queue<int> taskQueue;
// bool done = false;
// std::queue<int> taskQueue: Hàng đợi lưu trữ các công việc cần xử lý. Đây là vùng găng (critical section) được truy cập bởi cả luồng sản xuất và luồng tiêu thụ.

// std::mutex mtx: Đảm bảo hàng đợi được thêm hoặc lấy phần tử một cách an toàn, tránh tranh chấp bộ nhớ (data race).

// std::condition_variable cv: Cỗ máy phát và chờ tín hiệu, cho phép các luồng ngủ đông khi không có việc và đánh thức đúng thời điểm.

// 2. Luồng Sản Xuất (producer)
// C++

// {
//     std::lock_guard<std::mutex> lock(mtx);
//     taskQueue.push(i * id);
//     std::cout << "Producer ... added task ...\n";
// }
// cv.notify_one();
// Khóa mutex: Luồng sản xuất khóa hàng đợi thông qua lock_guard, đẩy một công việc mới vào taskQueue.

// Mở khóa ngầm: Khi khối lệnh {} kết thúc, lock_guard tự động nhả khóa.

// Phát tín hiệu (notify_one): Gọi cv.notify_one() để đánh thức ngẫu nhiên một luồng tiêu thụ đang chờ trong hàng đợi thông báo có việc để làm.

// 3. Luồng Tiêu Thụ (consumer)
// C++

// std::unique_lock<std::mutex> lock(mtx);
// cv.wait(lock, [] { return !taskQueue.empty() || done; });
// std::unique_lock: Bắt buộc phải dùng unique_lock thay cho lock_guard vì biến điều kiện cv.wait() cần khả năng khóa và mở khóa linh hoạt trong lúc chờ.

// Cơ chế wait và Predicate (Hàm lambda):

// Hàm wait kiểm tra điều kiện !taskQueue.empty() || done.

// Nếu hàng đợi có tác vụ hoặc cờ done được bật, luồng tiếp tục chạy.

// Nếu hàng đợi rỗng, luồng tự động giải phóng mutex và đi vào trạng thái ngủ đông (blocking/sleeping), không tiêu tốn chu kỳ CPU.

// 4. Xử lý Tác Vụ An Toàn và Thoát Luồng
// C++

// int task = taskQueue.front();
// taskQueue.pop();
// lock.unlock(); // Mở khóa sớm trước khi xử lý
// std::cout << "Consumer processed task " << task << "\n";
// std::this_thread::sleep_for(std::chrono::milliseconds(300));
// Sau khi lấy tác vụ khỏi hàng đợi, luồng tiêu thụ chủ động gọi lock.unlock() để mở khóa mutex trước khi tiến hành xử lý công việc.

// Điều này cho phép các luồng tiêu thụ khác hoặc luồng sản xuất có thể truy cập hàng đợi ngay lập tức, tăng tối đa tính song song của hệ thống.

// Kết thúc luồng: Sau khi luồng sản xuất kết thúc, khối lệnh main thiết lập done = true và gọi cv.notify_all() để đánh thức toàn bộ các consumer đang ngủ. Các consumer nhận thấy hàng đợi rỗng và cờ done bật lên sẽ kích hoạt lệnh break để thoát khỏi vòng lặp vô tận một cách an toàn.
