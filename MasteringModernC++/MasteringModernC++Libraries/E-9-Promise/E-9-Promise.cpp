#include <iostream>
#include <future>
#include <thread>
#include <chrono>
#include <string>

// ------------------- Example 1: Producer sets a computed value -------------------
void computeLength(std::promise<size_t> prom, const std::string& text) {
    std::this_thread::sleep_for(std::chrono::seconds(1));
    prom.set_value(text.length());  // set result into promise
}

// ------------------- Example 2: Producer sets an exception -------------------
void checkPositive(std::promise<int> prom, int number) {
    try {
        if (number < 0) {
            throw std::invalid_argument("Negative number not allowed!");
        }
        std::this_thread::sleep_for(std::chrono::seconds(1));
        prom.set_value(number * 10); // simulate some work
    }
    catch (...) {
        prom.set_exception(std::current_exception()); // forward exception
    }
}

// ------------------- Example 3: Multiple promises producing results -------------------
void delayedSquare(std::promise<int> prom, int x, int delaySec) {
    std::this_thread::sleep_for(std::chrono::seconds(delaySec));
    prom.set_value(x * x);
}

int main() {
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

    try {
        int val = fut2.get();
        std::cout << "Processed value: " << val << "\n";
    }
    catch (const std::exception& e) {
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

