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
struct SimpleCoroutine {
    struct promise_type {
        SimpleCoroutine get_return_object() {
            return SimpleCoroutine{
                std::coroutine_handle<promise_type>::from_promise(*this)
            };
        }
        std::suspend_always initial_suspend() noexcept { return {}; }
        std::suspend_always final_suspend()   noexcept { return {}; }
        void return_void() {}
        void unhandled_exception() { std::terminate(); }
    };

    std::coroutine_handle<promise_type> h;

    explicit SimpleCoroutine(std::coroutine_handle<promise_type> h) : h(h) {}
    ~SimpleCoroutine() { if (h) h.destroy(); }
};

SimpleCoroutine simple_coroutine() {
    std::cout << "[Simple] Step 1\n";
    co_await std::suspend_always{};
    std::cout << "[Simple] Step 2\n";
}

// =============================================================
// 2. SIMPLE GENERATOR (co_yield)
// =============================================================
template <typename T>
struct Generator {
    struct promise_type {
        T current{};

        Generator get_return_object() {
            return Generator{
                std::coroutine_handle<promise_type>::from_promise(*this)
            };
        }
        std::suspend_always initial_suspend() noexcept { return {}; }
        std::suspend_always final_suspend()   noexcept { return {}; }
        void return_void() {}
        void unhandled_exception() { std::terminate(); }

        std::suspend_always yield_value(T v) {
            current = std::move(v);
            return {};
        }
    };

    using handle_t = std::coroutine_handle<promise_type>;
    handle_t h;

    explicit Generator(handle_t h) : h(h) {}
    ~Generator() { if (h) h.destroy(); }

    struct iterator {
        handle_t h;
        bool done = false;

        iterator(handle_t h) : h(h) { ++(*this); }
        iterator& operator++() {
            h.resume();
            done = h.done();
            return *this;
        }
        T const& operator*() const { return h.promise().current; }
        bool operator==(std::default_sentinel_t) const { return done; }
    };

    iterator begin() { return iterator{ h }; }
    std::default_sentinel_t end() { return {}; }
};

Generator<int> simple_generator(int n) {
    for (int i = 1; i <= n; ++i)
        co_yield i;
}

// =====================================================
// 3. ASYNC TASK COROUTINE (returns a value)
// =====================================================
struct Task {
    struct promise_type {
        int value;

        Task get_return_object() {
            return Task{ std::coroutine_handle<promise_type>::from_promise(*this) };
        }
        std::suspend_always initial_suspend() { return {}; }
        std::suspend_always final_suspend() noexcept { return {}; }
        void return_value(int v) { value = v; }
        void unhandled_exception() { std::terminate(); }
    };

    std::coroutine_handle<promise_type> h;

    Task(std::coroutine_handle<promise_type> h) : h(h) {}
    ~Task() { if (h) h.destroy(); }

    int result() {
        return h.promise().value;
    }
};

Task async_task() {
    cout << "Async: Doing work...\n";
    std::this_thread::sleep_for(std::chrono::milliseconds(300));
    co_return 42;
}


//
// =============================================================
// MAIN DEMO
// =============================================================
int main() {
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
    t.h.resume();   // <-- IMPORTANT: resume the coroutine
    cout << "Result = " << t.result() << "\n";

    return 0;
}
