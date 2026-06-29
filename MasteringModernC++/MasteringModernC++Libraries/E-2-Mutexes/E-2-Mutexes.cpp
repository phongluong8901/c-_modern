#include <iostream>
#include <thread>
#include <mutex>
#include <chrono>

using namespace std;

// Shared data
int balance = 0;

// Mutexes
mutex mtx;

// 1. Race condition demo (no synchronization)
void unsafeDeposit(int amount)
{
    cout << "This is Thread id: " << this_thread::get_id() << endl;
    for (int i = 0; i < 5; i++)
    {
        int temp = balance; // read
        cout << "This is Thread id: " << this_thread::get_id() << endl
             << " Storing balance to temp " << balance << endl;
        this_thread::sleep_for(chrono::milliseconds(50));
        cout << "This is Thread id: " << this_thread::get_id() << endl
             << " Updating balance " << temp << "+ " << amount << "= " << temp + amount
             << endl;
        balance = temp + amount; // write (unsafe!)
    }
}

// 2. Safe deposit using std::mutex
void safeDeposit(int amount)
{
    for (int i = 0; i < 5; i++)
    {
        mtx.lock();
        balance += amount;
        cout << "[Mutex] Balance = " << balance
             << " (Thread " << this_thread::get_id() << ")\n";
        mtx.unlock();
        this_thread::sleep_for(chrono::milliseconds(30));
    }
}

int main()
{
    cout << "=== Thread Synchronization in C++ ===\n";

    // --- 1. Race condition ---
    balance = 0;
    thread t1(unsafeDeposit, 10);
    thread t2(unsafeDeposit, 20);
    t1.join();
    t2.join();
    cout << "Final balance (race condition) = " << balance << "\n\n";

    // --- 2. std::mutex ---
    balance = 0;
    thread t3(safeDeposit, 10);
    thread t4(safeDeposit, 20);
    t3.join();
    t4.join();
    cout << "Final balance (mutex) = " << balance << "\n\n";

    cout << "\n=== End of Demonstration ===\n";
    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách trực quan và thực tế về Thread Synchronization (Đồng bộ hóa luồng), giải quyết bài toán kinh điển trong lập trình đa luồng: Race Condition (Trạng thái tranh chấp dữ liệu) và cách phòng chống nó bằng std::mutex.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Bản chất của Race Condition và Thao tác Đọc-Sửa-Ghi (Read-Modify-Write)
// C++

// int temp = balance;  // Đọc
// this_thread::sleep_for(chrono::milliseconds(50));
// balance = temp + amount;  // Ghi (Không an toàn!)
// Vấn đề: Khi nhiều luồng cùng truy cập và thay đổi một vùng nhớ chia sẻ (balance) mà không có cơ chế kiểm soát, hiện tượng tranh chấp sẽ xảy ra.

// Trong hàm unsafeDeposit, một luồng đọc giá trị balance, tạm dừng một chút, sau đó mới ghi đè giá trị mới. Nếu luồng thứ hai xen vào đọc dữ liệu ngay trong khoảng thời gian luồng thứ nhất đang tạm dừng, cả hai luồng sẽ cùng tính toán dựa trên một giá trị cũ. Kết quả cuối cùng sẽ bị sai lệch nghiêm trọng (bị mất dữ liệu cập nhật của một luồng).

// 2. Đồng bộ hóa an toàn với std::mutex
// C++

// mtx.lock();
// balance += amount;
// cout << "[Mutex] Balance = " << balance << " ...\n";
// mtx.unlock();
// std::mutex (Mutual Exclusion): Là cơ chế khóa tương hỗ giúp đảm bảo tại một thời điểm, chỉ có duy nhất một luồng được sở hữu mutex.

// Đoạn găng (Critical Section): Phần mã thực hiện thao tác cộng dồn balance += amount và in kết quả được đặt trong cặp lệnh mtx.lock() và mtx.unlock().

// Cơ chế hoạt động: Nếu luồng t3 khóa mutex thành công, luồng t4 khi chạy tới dòng mtx.lock() sẽ phải tạm dừng (bị chặn/block) và chờ đợi. Chỉ khi luồng t3 hoàn thành công việc và gọi mtx.unlock(), luồng t4 mới được phép tiếp cận vùng nhớ chia sẻ. Điều này bảo toàn tính toàn vẹn của dữ liệu.

// (Lưu ý thực tế: Trong lập trình hiện đại, việc gọi trực tiếp .lock() và .unlock() rất dễ dẫn đến lỗi rò rỉ khóa nếu có ngoại lệ xảy ra. Bạn nên ưu tiên sử dụng std::lock_guard hoặc std::unique_lock để tuân theo nguyên tắc RAII - Resource Acquisition Is Initialization, giúp mutex tự động mở khóa khi đi ra khỏi phạm vi khối lệnh)
