#include <iostream>
#include <future>
#include <thread>
#include <chrono>
#include <string>

// A function that simulates downloading a file
std::string downloadFile(const std::string& filename, int seconds) {
    std::this_thread::sleep_for(std::chrono::seconds(seconds));
    return "Downloaded: " + filename;
}

// A function that calculates factorial (to simulate CPU-heavy task)
unsigned long long factorial(int n) {
    unsigned long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
        std::this_thread::sleep_for(std::chrono::milliseconds(200)); // simulate work
    }
    return result;
}

int main() {
    std::cout << "=== Demonstrating Futures in C++ ===\n";

    // Example 1: Running a task asynchronously
    std::future<std::string> f1 = std::async(std::launch::async, 
                                             downloadFile, "report.pdf", 2);

    std::cout << "Main thread: Doing something else while file is downloading...\n";

    // get() will block until the result is ready
    std::cout << f1.get() << "\n\n";

    // Example 2: Deferred execution
    std::future<unsigned long long> f2 = std::async(std::launch::deferred, 
                                                    factorial, 5);

    std::cout << "Main thread: factorial(5) is deferred and will only run when we call get().\n";
    std::cout << "Factorial(5) = " << f2.get() << "\n\n";

    // Example 3: Runtime decides execution policy
    std::future<std::string> f3 = std::async(std::launch::async | std::launch::deferred,
                                             downloadFile, "image.png", 1);

    std::cout << "Main thread: Waiting for image download...\n";
    std::cout << f3.get() << "\n\n";

    // Example 4: Multiple futures running in parallel
    std::future<unsigned long long> f4 = std::async(std::launch::async, factorial, 10);
    std::future<unsigned long long> f5 = std::async(std::launch::async, factorial, 12);

    std::cout << "Main thread: Running two factorial tasks in parallel...\n";
    std::cout << "Factorial(10) = " << f4.get() << "\n";
    std::cout << "Factorial(12) = " << f5.get() << "\n";

    std::cout << "\n=== End of Futures Demo ===\n";
    return 0;
}

