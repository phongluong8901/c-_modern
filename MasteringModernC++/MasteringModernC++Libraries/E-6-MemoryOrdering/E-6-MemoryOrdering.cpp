#include <iostream>
#include <thread>
#include <atomic>
#include <vector>
#include <chrono>

using namespace std;

// Shared atomic variables
atomic<int> relaxedCounter(0);
atomic<int> seqCstCounter(0);
atomic<int> sharedValue(0);
atomic<bool> flag(false);
atomic<int> acqRelVar(0);

// ===============================
// 1. memory_order_relaxed
// ===============================
void relaxedTask(int id)
{
    for (int i = 0; i < 5; i++)
    {
        relaxedCounter.fetch_add(1, memory_order_relaxed);
        cout << "[Relaxed] Thread " << id << " incremented counter\n";
    }
}

// ===============================
// 2. memory_order_acquire & memory_order_release
// ===============================
void producer()
{
    sharedValue.store(2025, memory_order_relaxed); // just set value
    flag.store(true, memory_order_release);        // release ensures value is visible before flag
}

void consumer()
{
    while (!flag.load(memory_order_acquire))
    {
        // busy-wait
    }
    cout << "[Acquire/Release] Consumer sees sharedValue = "
         << sharedValue.load(memory_order_relaxed) << "\n";
}

// ===============================
// 3. memory_order_acq_rel
// ===============================

void acqRelTask()
{
    int old = acqRelVar.fetch_add(1, memory_order_acq_rel);
    cout << "[Acq_Rel] Thread saw old value = " << old << "\n";
}

// ===============================
// 4. memory_order_consume (treated as acquire in practice)
// ===============================
atomic<int *> ptr(nullptr);
int dataVar = 999;

void writerConsume()
{
    dataVar = 111;
    ptr.store(&dataVar, memory_order_release); // release before publishing pointer
}

void readerConsume()
{
    int *p;
    while (!(p = ptr.load(memory_order_consume)))
    {
        // wait until pointer is published
    }
    cout << "[Consume] Reader got value = " << *p << "\n";
}

// ===============================
// 5. memory_order_seq_cst
// ===============================
void seqCstTask(int id)
{
    for (int i = 0; i < 3; i++)
    {
        seqCstCounter.fetch_add(1, memory_order_seq_cst);
        cout << "[Seq_Cst] Thread " << id
             << " incremented counter. Current = "
             << seqCstCounter.load(memory_order_seq_cst) << "\n";
    }
}

// ===============================
// Main driver
// ===============================
int main()
{
    cout << "=== Demonstrating memory_order_relaxed ===\n";
    thread t1(relaxedTask, 1), t2(relaxedTask, 2);
    t1.join();
    t2.join();
    cout << "Final relaxedCounter = " << relaxedCounter.load() << "\n\n";

    cout << "=== Demonstrating memory_order_acquire & memory_order_release ===\n";
    thread t3(producer), t4(consumer);
    t3.join();
    t4.join();
    cout << "\n";

    cout << "=== Demonstrating memory_order_acq_rel ===\n";
    vector<thread> acqRelThreads;
    for (int i = 0; i < 3; i++)
        acqRelThreads.emplace_back(acqRelTask);
    for (auto &t : acqRelThreads)
        t.join();
    cout << "Final acqRelVar = " << acqRelVar.load() << "\n\n";

    cout << "=== Demonstrating memory_order_consume ===\n";
    thread t5(writerConsume), t6(readerConsume);
    t5.join();
    t6.join();
    cout << "\n";

    cout << "=== Demonstrating memory_order_seq_cst ===\n";
    thread t7(seqCstTask, 1), t8(seqCstTask, 2);
    t7.join();
    t8.join();
    cout << "Final seqCstCounter = " << seqCstCounter.load() << "\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách trực quan, chi tiết và thực tế về các chiến lược Memory Order (Thứ tự bộ nhớ) trong lập trình đa luồng hiện đại (từ C++11). Đây là kiến trúc sư giúp bạn tối ưu hóa hiệu suất vi mô (micro-optimization) khi làm việc với các thao tác nguyên tử mức thấp.

// 1. Bản chất của Memory Order
// Vấn đề phần cứng: Để tối ưu hóa tốc độ, các bộ vi xử lý hiện đại (CPU) và trình biên dịch thường thực hiện sắp xếp lại lệnh (instruction reordering) và bộ đệm lưu trữ (store buffers/cache coherence) mà không làm thay đổi kết quả đơn luồng. Tuy nhiên, điều này gây tai hại trong môi trường đa luồng, khi các luồng cần nhìn thấy sự thay đổi bộ nhớ của nhau theo một thứ tự xác định.

// Mục đích: std::memory_order cung cấp các quy tắc ràng buộc phần cứng để thông báo cho trình biên dịch và CPU cách đồng bộ hóa bộ nhớ đệm và không được phép sắp xếp lại các thao tác đọc/ghi xung quanh biến nguyên tử.

// 2. Các mô hình Thứ tự Bộ nhớ (Memory Order Models)
// memory_order_relaxed (Thư giãn / Không đồng bộ)
// Đặc điểm: Đây là mô hình có hiệu năng cao nhất, không áp đặt bất kỳ quy tắc đồng bộ hóa hay hàng đợi bộ nhớ nào giữa các luồng.

// Quy tắc: Nó chỉ đảm bảo thao tác đọc/ghi trên biến nguyên tử là nguyên tử (không bị phân mảnh dữ liệu), nhưng thứ tự các thao tác đọc/ghi khác xung quanh nó có thể bị CPU hoặc trình biên dịch xáo trộn tự do.

// Ứng dụng: Thích hợp cho các bộ đếm dùng chung mà thứ tự thời gian của các lần cập nhật không ảnh hưởng đến logic chương trình (như số liệu thống kê lượt truy cập).

// memory_order_release và memory_order_acquire (Cơ chế đồng bộ hóa Producer-Consumer)
// Đặc điểm: Mô hình này tạo ra một "hàng rào" đồng bộ (synchronizes-with) giữa hai luồng.

// release (Luồng ghi - Producer): Đảm bảo rằng tất cả các thao tác ghi bộ nhớ (cả nguyên tử lẫn phi nguyên tử) xảy ra trước lệnh lưu trữ này đều được cam kết và có hiệu lực. Trình biên dịch/CPU không được phép đẩy các thao tác ghi đó xuống sau lệnh release.

// acquire (Luồng đọc - Consumer): Đảm bảo rằng khi tải cờ thành công, tất cả các sửa đổi bộ nhớ từ luồng release sẽ được hiển thị và đồng bộ hóa nguyên vẹn cho luồng này. Mọi thao tác đọc/ghi sau lệnh acquire không được phép kéo lên trước.

// Ứng dụng: Đây là mô hình nền tảng để truyền dữ liệu an toàn mà không cần dùng đến mutex.

// memory_order_acq_rel (Đọc - Ghi đồng thời)
// Đặc điểm: Là sự kết hợp của cả hai tính chất Acquire và Release, áp dụng cho các thao tác đọc-sửa-ghi (như hàm fetch_add hoặc exchange).

// Ứng dụng: Đảm bảo dữ liệu trước đó được cam kết (Release) và các sửa đổi ngay lập tức có sẵn cho các luồng quan sát tiếp theo (Acquire), rất cần thiết cho các cấu trúc dữ liệu tổng hợp phức tạp có luồng truy cập hai chiều.

// memory_order_consume (Sự phụ thuộc dữ liệu - Data Dependency)
// Đặc điểm: Một phiên bản tối ưu hơn, ít hạn chế hơn của Acquire. Nó chỉ đồng bộ hóa các bộ nhớ có liên quan trực tiếp (phụ thuộc dữ liệu) đến giá trị nguyên tử được tải.

// Thực tế: Trong hầu hết các trình biên dịch hiện đại (như GCC, Clang, MSVC), memory_order_consume được nâng cấp và xử lý ngầm y hệt như memory_order_acquire vì độ phức tạp của kiến trúc phần cứng hiện nay.

// memory_order_seq_cst (Tuần tự nhất quán / Mặc định)
// Đặc điểm: Đây là mô hình an toàn nhất, nghiêm ngặt nhất và cũng là mô hình mặc định nếu bạn không truyền tham số memory order.

// Quy tắc: Nó bắt buộc mọi luồng trên toàn hệ thống phải nhìn thấy các thao tác nguyên tử diễn ra theo đúng một thứ tự toàn cục tuyệt đối (global total order).

// Ứng dụng: Sử dụng khi logic chương trình phụ thuộc chặt chẽ vào thứ tự xảy ra sự kiện giữa nhiều luồng đa phương. Tuy nhiên, nó phải chịu độ trễ lớn nhất do CPU phải liên tục đồng bộ hóa bộ nhớ cache thông qua các bus phần cứng.
