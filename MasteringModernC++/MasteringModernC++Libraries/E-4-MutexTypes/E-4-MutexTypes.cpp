#include <iostream>
#include <thread>
#include <mutex>
#include <shared_mutex>
#include <chrono>
#include <vector>

using namespace std;

// -----------------------------
// 1. Demonstrating std::timed_mutex
// -----------------------------
timed_mutex tmtx;
int sharedCounter = 0;

void incrementWithTimeout(int id)
{
    // Try to acquire the lock for up to 1 second
    if (tmtx.try_lock_for(chrono::seconds(1)))
    {
        cout << "[Timed Mutex] Thread " << id << " increments counter.\n";
        ++sharedCounter;
        this_thread::sleep_for(chrono::milliseconds(1500)); // simulate work
        tmtx.unlock();
    }
    else
    {
        cout << "[Timed Mutex] Thread " << id << " could not get lock.\n";
    }
}

// -----------------------------
// 2. Demonstrating std::recursive_mutex
// -----------------------------
recursive_mutex rmtx;

void printDescending(int n)
{
    if (n <= 0)
        return;

    rmtx.lock();
    cout << "[Recursive Mutex] Value: " << n << "\n";
    printDescending(n - 1); // recursive call
    rmtx.unlock();
}

// -----------------------------
// Main driver
// -----------------------------
int main()
{
    cout << "=== Demonstrating std::timed_mutex ===\n";
    thread t1(incrementWithTimeout, 1);
    thread t2(incrementWithTimeout, 2);
    t1.join();
    t2.join();
    cout << "Final counter value = " << sharedCounter << "\n\n";

    cout << "=== Demonstrating std::recursive_mutex ===\n";
    thread t3(printDescending, 5);
    t3.join();
    cout << "\n";

    return 0;
}
// Đoạn mã C++ bạn cung cấp minh họa rất trực quan và chi tiết về hai loại mutex chuyên biệt trong lập trình đa luồng: std::timed_mutex và std::recursive_mutex. Đây là các cơ chế giải quyết những bài toán đặc thù khi mutex thông thường không đáp ứng đủ.

// 1. std::timed_mutex (Khóa có giới hạn thời gian)
// Vấn đề với std::mutex: Khi một luồng gọi .lock() hoặc muốn khóa thông qua lock_guard, nó sẽ bị treo (block) vô thời hạn và chờ đợi cho đến khi lấy được khóa. Nếu hệ thống bị lỗi hoặc tác vụ giữ khóa quá lâu, luồng chờ đợi có thể bị treo mãi mãi.

// Cơ chế của std::timed_mutex: Cung cấp phương thức try_lock_for(duration). Luồng cố gắng lấy khóa trong một khoảng thời gian chờ nhất định (trong ví dụ là 1 giây).

// Nếu thành công, luồng sở hữu khóa và tiếp tục thực thi vùng găng.

// Nếu hết thời gian chờ mà vẫn không lấy được khóa (do luồng khác đang giữ quá lâu), hàm trả về false, giúp luồng chủ động chuyển hướng làm việc khác thay vì bị đình trệ (Thread 2 could not get lock).

// 2. std::recursive_mutex (Khóa đệ quy)
// Vấn đề với std::mutex: Mutex thông thường không có tính tái nhập (non-reentrant). Nếu một luồng đang giữ khóa mà vô tình (hoặc cố ý do gọi đệ quy) gọi tiếp lệnh .lock() trên chính chiếc mutex đó, chương trình sẽ lập tức gây ra lỗi khóa chết tự thân (deadlock).

// Cơ chế của std::recursive_mutex: Cho phép cùng một luồng thực hiện khóa nhiều lần (reentrant locking) trên cùng một đối tượng mutex.

// Cách hoạt động: Nó duy trì một bộ đếm đếm số lần khóa. Trong ví dụ hàm printDescending, khi n = 5, luồng khóa mutex và in, sau đó tự gọi lại chính nó với n = 4 và tiếp tục khóa mutex. Mỗi lần khóa thành công, bộ đếm tăng lên. Luồng chỉ thực sự nhả khóa hoàn toàn khi số lần mở khóa (unlock()) khớp chính xác với số lần khóa. Điều này giúp các thuật toán gọi đệ quy (recursive functions) hoạt động an toàn trong môi trường đa luồng.
