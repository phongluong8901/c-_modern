#include <iostream>
#include <thread>
#include <atomic>
#include <vector>
#include <bitset>
using namespace std;

// Global atomic variables
atomic<int> atomicInt{10};
atomic<bool> atomicFlag{false};
atomic<unsigned int> atomicBits{0b1111}; // 4-bit mask example
atomic<int> counter{0};                  // shared counter

// -----------------------------
// Basic store/load
// -----------------------------
void demoStoreLoad()
{
    atomicInt.store(42);
    cout << "[Store/Load] atomicInt = " << atomicInt.load() << "\n";
}

// -----------------------------
// Exchange operation
// -----------------------------
void demoExchange()
{
    int oldVal = atomicInt.exchange(100);
    cout << "[Exchange] Old value = " << oldVal
         << ", New value = " << atomicInt.load() << "\n";
}

// -----------------------------
// Compare-and-swap operations
// -----------------------------
void demoCompareExchange()
{
    int expected = 100;
    if (atomicInt.compare_exchange_strong(expected, 200))
    {
        cout << "[CAS Strong] Successfully changed 100 ? 200\n";
    }
    else
    {
        cout << "[CAS Strong] Failed, current = " << atomicInt.load()
             << ", expected was updated to " << expected << "\n";
    }

    expected = 123; // deliberately wrong
    bool success = atomicInt.compare_exchange_weak(expected, 300);
    cout << "[CAS Weak] Success = " << boolalpha << success
         << ", Current = " << atomicInt.load() << "\n";
}

// -----------------------------
// Arithmetic fetch operations
// -----------------------------
void demoArithmetic()
{
    int before = counter.fetch_add(5);
    cout << "[Arithmetic] Counter was " << before
         << ", now = " << counter.load() << "\n";

    before = counter.fetch_sub(2);
    cout << "[Arithmetic] Counter was " << before
         << ", after subtract = " << counter.load() << "\n";
}

// -----------------------------
// Bitwise fetch operations
// -----------------------------
void demoBitwise()
{
    unsigned int before = atomicBits.fetch_and(0b1010);
    cout << "[Bitwise AND] Before = " << std::bitset<4>(before)
         << ", Now = " << std::bitset<4>(atomicBits.load()) << "\n";

    before = atomicBits.fetch_or(0b0101);
    cout << "[Bitwise OR] Before = " << std::bitset<4>(before)
         << ", Now = " << std::bitset<4>(atomicBits.load()) << "\n";

    before = atomicBits.fetch_xor(0b1111);
    cout << "[Bitwise XOR] Before = " << std::bitset<4>(before)
         << ", Now = " << std::bitset<4>(atomicBits.load()) << "\n";
}

// -----------------------------
// Thread-safe counter with atomics
// -----------------------------
void incrementTask(int id)
{
    for (int i = 0; i < 1000; ++i)
    {
        counter.fetch_add(1);
    }
    cout << "[Thread " << id << "] Finished incrementing.\n";
}

void demoThreadSafeCounter()
{
    counter.store(0); // reset
    vector<thread> threads;
    for (int i = 0; i < 4; ++i)
    {
        threads.emplace_back(incrementTask, i);
    }
    for (auto &t : threads)
        t.join();
    cout << "[Thread-Safe Counter] Final value = " << counter.load() << "\n";
}

// -----------------------------
// Main driver
// -----------------------------
int main()
{
    cout << "=== Demonstrating Atomic Operations in C++ ===\n\n";

    demoStoreLoad();
    demoExchange();
    demoCompareExchange();
    demoArithmetic();
    demoBitwise();
    demoThreadSafeCounter();

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết, trực quan và toàn diện về std::atomic (được giới thiệu từ C++11). Các thao tác nguyên tử (atomic operations) cung cấp cơ chế khóa phần cứng trực tiếp (lock-free) để làm việc an toàn với dữ liệu chia sẻ giữa các luồng mà không phải chịu chi phí hiệu năng lớn như khi dùng std::mutex.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Store và Load (Lưu và Tải cơ bản)
// C++

// atomicInt.store(42);
// int val = atomicInt.load();
// store(): Ghi giá trị vào biến nguyên tử một cách an toàn, đảm bảo thao tác ghi diễn ra nguyên vẹn và các luồng khác sẽ nhìn thấy giá trị mới này ngay lập tức.

// load(): Đọc giá trị hiện tại của biến nguyên tử một cách an toàn, tránh tình trạng đọc phải một phần dữ liệu khi đang có luồng khác ghi đè.

// 2. Exchange (Trao đổi giá trị)
// C++

// int oldVal = atomicInt.exchange(100);
// Phương thức này thực hiện nguyên tử hóa đồng thời hai bước: ghi đè giá trị mới (100) vào biến, đồng thời trả về giá trị cũ (oldVal) đang được lưu giữ trước đó. Thao tác này rất hữu ích khi bạn muốn cập nhật trạng thái đồng thời thu nhận giá trị cũ ngay lập tức mà không sợ bị luồng khác xen ngang.

// 3. Compare-and-Swap - CAS (So sánh và Hoán đổi)
// CAS là nền tảng của lập trình không khóa (lock-free programming).

// C++

// int expected = 100;
// if (atomicInt.compare_exchange_strong(expected, 200)) { ... }
// Cơ chế: Cỗ máy so sánh giá trị hiện tại của atomicInt với biến expected.

// Nếu khớp (bằng nhau), nó sẽ ghi đè giá trị mới (200) vào biến và trả về true.

// Nếu không khớp (do luồng khác đã kịp thay đổi giá trị), nó trả về false và cập nhật lại biến expected bằng giá trị thực tế đang có trên biến nguyên tử.

// strong vs weak: Bản strong đảm bảo không bao giờ bị lỗi giả (spurious failure), nghĩa là nó thực hiện chính xác 100%. Bản weak có thể thỉnh thoảng trả về false ngay cả khi giá trị khớp (phổ biến trên các kiến trúc phần cứng cũ), nhưng nó chạy nhanh hơn và thường được đặt trong vòng lặp while.

// 4. Arithmetic Operations (Thao tác số học nguyên tử)
// C++

// int before = counter.fetch_add(5);
// Các phương thức như fetch_add() hoặc fetch_sub() thực hiện cộng hoặc trừ giá trị ngay tại tầng CPU và trả về giá trị trước khi thay đổi.

// Điều này giúp loại bỏ hoàn toàn các bước Read-Modify-Write (Đọc-Sửa-Ghi) thiếu an toàn như khi dùng các biến nguyên thủy thông thường.

// 5. Bitwise Operations (Thao tác bit nguyên tử)
// C++

// unsigned int before = atomicBits.fetch_and(0b1010);
// Tương tự như số học, các thao tác bit mức thấp (fetch_and, fetch_or, fetch_xor) được áp dụng trực tiếp lên dữ liệu (như các cờ mặt nạ bit - bit mask) một cách nguyên tử, giúp thiết lập hoặc kiểm tra trạng thái cờ an toàn trong môi trường đa luồng.

// 6. Thread-Safe Counter (Đếm an toàn luồng)
// C++

// void incrementTask(int id) {
//     for (int i = 0; i < 1000; ++i) {
//         counter.fetch_add(1);
//     }
// }
// Hàm demoThreadSafeCounter tạo ra 4 luồng, mỗi luồng cộng dồn biến counter lên 1000 lần.

// Nhờ sử dụng std::atomic, tổng số lần cộng dồn được thực hiện chính xác tuyệt đối (Final value = 4000), không xảy ra hiện tượng mất dữ liệu (data race) giống như khi dùng biến int thông thường.
