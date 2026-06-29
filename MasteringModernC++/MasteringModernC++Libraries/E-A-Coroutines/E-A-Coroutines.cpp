#include <coroutine>
#include <iostream>
#include <optional>
#include <thread>
#include <chrono>
using namespace std;
using namespace std::chrono_literals;

// =============================================================
// 1. SIMPLE COROUTINE (manual resume)
// =============================================================
struct SimpleCoroutine
{
    struct promise_type
    {
        SimpleCoroutine get_return_object()
        {
            return SimpleCoroutine{
                std::coroutine_handle<promise_type>::from_promise(*this)};
        }
        std::suspend_always initial_suspend() noexcept { return {}; }
        std::suspend_always final_suspend() noexcept { return {}; }
        void return_void() {}
        void unhandled_exception() { std::terminate(); }
    };

    std::coroutine_handle<promise_type> h;

    explicit SimpleCoroutine(std::coroutine_handle<promise_type> h) : h(h) {}
    ~SimpleCoroutine()
    {
        if (h)
            h.destroy();
    }
};

SimpleCoroutine simple_coroutine()
{
    std::cout << "[Simple] Step 1\n";
    co_await std::suspend_always{};
    std::cout << "[Simple] Step 2\n";
}

// =============================================================
// 2. SIMPLE GENERATOR (co_yield)
// =============================================================
template <typename T>
struct Generator
{
    struct promise_type
    {
        T current{};

        Generator get_return_object()
        {
            return Generator{
                std::coroutine_handle<promise_type>::from_promise(*this)};
        }
        std::suspend_always initial_suspend() noexcept { return {}; }
        std::suspend_always final_suspend() noexcept { return {}; }
        void return_void() {}
        void unhandled_exception() { std::terminate(); }

        std::suspend_always yield_value(T v)
        {
            current = std::move(v);
            return {};
        }
    };

    using handle_t = std::coroutine_handle<promise_type>;
    handle_t h;

    explicit Generator(handle_t h) : h(h) {}
    ~Generator()
    {
        if (h)
            h.destroy();
    }

    struct iterator
    {
        handle_t h;
        bool done = false;

        iterator(handle_t h) : h(h) { ++(*this); }
        iterator &operator++()
        {
            h.resume();
            done = h.done();
            return *this;
        }
        T const &operator*() const { return h.promise().current; }
        bool operator==(std::default_sentinel_t) const { return done; }
    };

    iterator begin() { return iterator{h}; }
    std::default_sentinel_t end() { return {}; }
};

Generator<int> simple_generator(int n)
{
    for (int i = 1; i <= n; ++i)
        co_yield i;
}

// =====================================================
// 3. ASYNC TASK COROUTINE (returns a value)
// =====================================================
struct Task
{
    struct promise_type
    {
        int value;

        Task get_return_object()
        {
            return Task{std::coroutine_handle<promise_type>::from_promise(*this)};
        }
        std::suspend_always initial_suspend() { return {}; }
        std::suspend_always final_suspend() noexcept { return {}; }
        void return_value(int v) { value = v; }
        void unhandled_exception() { std::terminate(); }
    };

    std::coroutine_handle<promise_type> h;

    Task(std::coroutine_handle<promise_type> h) : h(h) {}
    ~Task()
    {
        if (h)
            h.destroy();
    }

    int result()
    {
        return h.promise().value;
    }
};

Task async_task()
{
    cout << "Async: Doing work...\n";
    std::this_thread::sleep_for(std::chrono::milliseconds(300));
    co_return 42;
}

//
// =============================================================
// MAIN DEMO
// =============================================================
int main()
{
    std::cout << "=== Simple Coroutine ===\n";
    auto c = simple_coroutine();
    c.h.resume(); // step 1
    c.h.resume(); // step 2

    std::cout << "\n=== Simple Generator ===\n";
    for (int v : simple_generator(5))
        std::cout << v << " ";
    std::cout << "\n";

    cout << "\n=== ASYNC TASK COROUTINE ===\n";
    Task t = async_task();
    t.h.resume(); // <-- IMPORTANT: resume the coroutine
    cout << "Result = " << t.result() << "\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách chi tiết, trực quan và có cấu trúc về Coroutines (Hàm đồng bộ hóa ngắt/tiếp tục) được giới thiệu từ C++20. Đây là một tính năng vô cùng mạnh mẽ cho phép hàm tạm dừng thực thi và tiếp tục lại sau đó, giữ nguyên trạng thái cục bộ mà không làm tiêu tốn luồng (thread).

// Dưới đây là giải thích chi tiết từng phần cơ chế hoạt động của mã nguồn:

// 1. Thành phần cốt lõi của Coroutine trong C++20
// Để biến một hàm thành coroutine, C++ không sử dụng các từ khóa đơn giản mà yêu cầu bạn định nghĩa một giao thức đối tượng trả về tùy chỉnh có chứa một lớp lồng tên là promise_type. Lớp promise này đóng vai trò là trạm điều khiển trung tâm quản lý vòng đời, giá trị trả về, thời điểm tạm dừng và xử lý ngoại lệ của coroutine.

// 2. Simple Coroutine (Tạm dừng và kích hoạt thủ công)
// C++

// SimpleCoroutine simple_coroutine() {
//     std::cout << "[Simple] Step 1\n";
//     co_await std::suspend_always{};
//     std::cout << "[Simple] Step 2\n";
// }
// co_await: Từ khóa báo hiệu coroutine tạm dừng thực thi ngay tại điểm này và trả quyền điều khiển về cho hàm gọi (caller).

// std::suspend_always{}: Cấu trúc báo cáo trạng thái luôn luôn đồng ý tạm dừng khi được hỏi.

// Trong hàm main, bạn nắm giữ handle thông qua c.h và gọi resume() lần lượt hai lần để chạy tiếp phần 1 và phần 2 của coroutine.

// 3. Simple Generator (co_yield sinh dữ liệu tuần tự)
// C++

// Generator<int> simple_generator(int n) {
//     for (int i = 1; i <= n; ++i)
//         co_yield i;
// }
// co_yield v: Là cú pháp viết tắt của co_await promise.yield_value(v). Nó tạm dừng coroutine, đẩy giá trị v ra ngoài cho người gọi, sau đó lưu giữ trạng thái.

// Cấu trúc Generator được thiết kế kèm theo một iterator tiêu chuẩn của C++. Vòng lặp for (int v : simple_generator(5)) ngầm định gọi h.resume() mỗi khi tăng iterator, giúp bóc tách dữ liệu thanh lịch như một tập hợp vô hướng.

// 4. Async Task Coroutine (Truy xuất kết quả bất đồng bộ)
// C++

// Task async_task() {
//     cout << "Async: Doing work...\n";
//     std::this_thread::sleep_for(std::chrono::milliseconds(300));
//     co_return 42;
// }
// co_return: Được sử dụng thay cho return thông thường trong coroutine để trả về giá trị cuối cùng. Giá trị 42 được promise_type lưu trữ vào biến thành viên.

// Lệnh t.h.resume() kích hoạt coroutine chạy, sau đó hàm t.result() truy xuất ngược lại promise để lấy ra kết quả tính toán đã hoàn tất.
