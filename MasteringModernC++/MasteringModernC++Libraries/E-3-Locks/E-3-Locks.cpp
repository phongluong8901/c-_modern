#include <iostream>
#include <thread>
#include <mutex>
#include <shared_mutex>
#include <chrono>
#include <vector>
#include <string>
#include <functional>
#include <random>

using namespace std;

// ================ SHARED RESOURCES ================
struct Library
{
    vector<string> books;
    int visitor_count = 0;
    double daily_revenue = 0.0;

    // Different types of mutexes for different purposes
    mutable shared_mutex books_mutex; // For book catalog (read-heavy)
    mutex visitor_mutex;              // For visitor counting
    mutex revenue_mutex;              // For revenue tracking

    Library()
    {
        books = {"C++ Primer", "Effective C++", "Modern C++", "STL Tutorial", "Threading Guide"};
    }
};

Library library;

// ================ SYNCHRONIZATION EXAMPLES ================

// 4. Unsafe operation (demonstrates race condition)
void unsafe_visitor_entry(string visitor_name)
{
    for (int i = 0; i < 3; i++)
    {
        int temp = library.visitor_count;                 // Read
        this_thread::sleep_for(chrono::milliseconds(50)); // Simulate processing time
        library.visitor_count = temp + 1;                 // Write (UNSAFE!)

        cout << "[UNSAFE] " << visitor_name << " entered. Count might be: "
             << library.visitor_count << "\n";
    }
}

// 5. std::lock_guard for simple protection
void safe_revenue_update(string source, double amount)
{
    for (int i = 0; i < 4; i++)
    {
        lock_guard<mutex> revenue_lock(library.revenue_mutex);
        library.daily_revenue += amount;
        cout << "[LOCK_GUARD] " << source << " added $" << amount
             << ". Total revenue: $" << library.daily_revenue << "\n";

        this_thread::sleep_for(chrono::milliseconds(80));
    }
}

// 6. std::unique_lock with flexible locking
void inventory_manager(string manager_name, int &shared_counter)
{
    unique_lock<mutex> counter_lock(library.visitor_mutex, defer_lock);

    cout << "[UNIQUE_LOCK] " << manager_name << " starting inventory check...\n";

    // Do some work without holding the lock
    this_thread::sleep_for(chrono::milliseconds(100));

    // Now acquire the lock when needed
    counter_lock.lock();
    shared_counter += 5;
    cout << "[UNIQUE_LOCK] " << manager_name << " updated counter to: "
         << shared_counter << "\n";
    counter_lock.unlock(); // Early unlock

    // More work without the lock
    cout << "[UNIQUE_LOCK] " << manager_name << " continuing other tasks...\n";
    this_thread::sleep_for(chrono::milliseconds(50));
}

// 7. std::shared_lock for concurrent reading
void book_browser(int browser_id)
{
    shared_lock<shared_mutex> read_lock(library.books_mutex);

    cout << "[SHARED_LOCK] Browser " << browser_id << " accessing catalog...\n";
    cout << "[SHARED_LOCK] Available books for Browser " << browser_id << ": ";
    for (const auto &book : library.books)
    {
        cout << book << " | ";
    }
    cout << "\n";

    this_thread::sleep_for(chrono::milliseconds(200)); // Simulate reading time
}

void book_curator(string new_book)
{
    unique_lock<shared_mutex> write_lock(library.books_mutex);

    cout << "[CURATOR] Adding new book: " << new_book << "\n";
    library.books.push_back(new_book);
    cout << "[CURATOR] Book added. Total books: " << library.books.size() << "\n";

    this_thread::sleep_for(chrono::milliseconds(100));
}

// 8. std::scoped_lock for multiple mutexes
void end_of_day_report(string reporter_name)
{
    // Safely lock multiple mutexes to generate report
    scoped_lock multi_lock(library.visitor_mutex, library.revenue_mutex);

    cout << "\n[SCOPED_LOCK] " << reporter_name << " generating end-of-day report:\n";
    cout << "[SCOPED_LOCK] Final visitor count: " << library.visitor_count << "\n";
    cout << "[SCOPED_LOCK] Total daily revenue: $" << library.daily_revenue << "\n";
    cout << "[SCOPED_LOCK] Report completed by " << reporter_name << "\n\n";

    this_thread::sleep_for(chrono::milliseconds(150));
}

// ================ MAIN DEMONSTRATION ================
int main()
{
    cout << "\n1. RACE CONDITION DEMONSTRATION:\n";
    library.visitor_count = 0;

    thread unsafe1(unsafe_visitor_entry, "John");
    thread unsafe2(unsafe_visitor_entry, "Jane");

    unsafe1.join();
    unsafe2.join();

    cout << "Expected visitor count: 6, Actual: " << library.visitor_count
         << " (Race condition result!)\n";

    // ========== LOCK_GUARD DEMO ==========
    cout << "\n2. LOCK_GUARD DEMONSTRATION:\n";
    library.daily_revenue = 0.0;

    thread revenue1(safe_revenue_update, "Book Sales", 15.50);
    thread revenue2(safe_revenue_update, "Membership", 25.00);

    revenue1.join();
    revenue2.join();

    cout << "Final revenue with lock_guard: $" << library.daily_revenue << "\n";

    // ========== UNIQUE_LOCK DEMO ==========
    cout << "\n3. UNIQUE_LOCK DEMONSTRATION:\n";
    int inventory_counter = 0;

    thread manager1(inventory_manager, "Diana", ref(inventory_counter));
    thread manager2(inventory_manager, "Eve", ref(inventory_counter));

    manager1.join();
    manager2.join();

    cout << "Final inventory counter: " << inventory_counter << "\n";

    // ========== SHARED_LOCK DEMO ==========
    cout << "\n4. SHARED_LOCK DEMONSTRATION:\n";

    vector<thread> browsers;
    // Multiple readers can access simultaneously
    for (int i = 1; i <= 4; i++)
    {
        browsers.emplace_back(book_browser, i);
    }

    // One writer (exclusive access)
    thread curator(book_curator, "Advanced Algorithms");

    for (auto &browser : browsers)
    {
        browser.join();
    }
    curator.join();

    // ========== SCOPED_LOCK DEMO ==========
    cout << "\n5. SCOPED_LOCK DEMONSTRATION:\n";

    thread reporter1(end_of_day_report, "Manager Frank");
    thread reporter2(end_of_day_report, "Supervisor Grace");

    reporter1.join();
    reporter2.join();

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách toàn diện, chi tiết và thực tế về các kỹ thuật Quản lý khóa đa luồng (Mutex Locking Mechanics) nâng cao trong C++11, C++14 và C++17. Đây là các công cụ cần thiết để xây dựng các ứng dụng đa luồng an toàn, hiệu năng cao và tránh được các lỗi như khóa chết (deadlock) hay tranh chấp dữ liệu (data race).

// Dưới đây là giải thích chi tiết từng cơ chế đồng bộ hóa trong mã nguồn:

// 1. Trạng thái tranh chấp dữ liệu (Race Condition)
// C++

// int temp = library.visitor_count;
// this_thread::sleep_for(chrono::milliseconds(50));
// library.visitor_count = temp + 1;
// Vấn đề: Tại hàm unsafe_visitor_entry, các thao tác đọc, xử lý và ghi đè không được bảo vệ nguyên tử (atomic). Nhiều luồng có thể lấy cùng một giá trị temp tại một thời điểm, dẫn đến việc cập nhật bị ghi đè lên nhau và số lượng khách truy cập thực tế thấp hơn nhiều so với kỳ vọng.

// 2. std::lock_guard (Bảo vệ phạm vi đơn giản)
// C++

// lock_guard<mutex> revenue_lock(library.revenue_mutex);
// library.daily_revenue += amount;
// Bản chất: std::lock_guard là triển khai trực tiếp của mô hình RAII (Resource Acquisition Is Initialization). Khi được khởi tạo, nó sẽ tự động khóa mutex (revenue_mutex). Khi khối lệnh kết thúc và đối tượng đi ra khỏi phạm vi, nó sẽ tự động mở khóa mutex.

// Ưu điểm: Cực kỳ an toàn, ngăn chặn tuyệt đối tình trạng quên mở khóa mutex (kể cả khi có ngoại lệ xảy ra). Nó không cho phép mở khóa thủ công sớm.

// 3. std::unique_lock (Khóa linh hoạt)
// C++

// unique_lock<mutex> counter_lock(library.visitor_mutex, defer_lock);
// // ... làm việc không cần khóa ...
// counter_lock.lock();
// // ... thao tác vùng găng ...
// counter_lock.unlock(); // Mở khóa sớm
// Bản chất: Cung cấp quyền kiểm soát khóa linh hoạt hơn nhiều so với lock_guard.

// std::defer_lock: Tham số này báo hiệu cho unique_lock không khóa mutex ngay tại thời điểm khởi tạo, cho phép bạn thực hiện một số tác vụ không liên quan trước.

// Ưu điểm: Cho phép khóa và mở khóa thủ công nhiều lần trong suốt vòng đời của đối tượng, hỗ trợ tối ưu hóa thời gian giữ khóa (early unlock) để tăng tính song song cho chương trình.

// 4. Đọc/Ghi đồng thời với std::shared_mutex
// std::shared_lock<shared_mutex> (Đọc nhiều luồng): Tại hàm book_browser, nhiều luồng có thể sở hữu khóa chia sẻ cùng một lúc để đọc danh mục sách (books) mà không bị chặn lẫn nhau.

// std::unique_lock<shared_mutex> (Ghi độc quyền): Tại hàm book_curator, khi một luồng muốn thêm sách mới, nó yêu cầu khóa độc quyền. Cỗ máy C++ sẽ tự động đình chỉ tất cả các luồng đọc đang chạy và các luồng ghi khác cho đến khi thao tác thêm sách hoàn tất, đảm bảo an toàn bộ nhớ tuyệt đối. Mô hình này rất lý tưởng cho các bài toán Read-Mostly (đọc là chủ yếu).
