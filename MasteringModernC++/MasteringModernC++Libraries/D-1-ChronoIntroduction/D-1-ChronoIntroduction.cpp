#include <iostream>
#include <chrono>
#include <thread>
#include <ctime>

using namespace std;
using namespace std::chrono;

int main() {
    // ================================
    // 1. Using system_clock (real-world time)
    // ================================
    auto now = system_clock::now();
    time_t readable = system_clock::to_time_t(now);

    cout << "=== System Clock Example ===\n";
    cout << "Current Local Time: " << ctime(&readable);

    // Show time since epoch (1970)
    auto epoch_duration = now.time_since_epoch();
    cout << "Seconds since Epoch: "
        << duration_cast<seconds>(epoch_duration).count() << "s\n\n";


    // ================================
    // 2. Using steady_clock (measuring duration)
    // ================================
    cout << "=== Steady Clock Example ===\n";
    auto start = steady_clock::now();

    // Simulate a task (sorting or artificial delay)
    this_thread::sleep_for(milliseconds(1500));

    auto stop = steady_clock::now();
    auto elapsed_ms = duration_cast<milliseconds>(stop - start);

    cout << "Task took: " << elapsed_ms.count() << " ms\n\n";


    // ================================
    // 3. Using high_resolution_clock (precise measurement)
    // ================================
    cout << "=== High Resolution Clock Example ===\n";
    auto precise_start = high_resolution_clock::now();

    // Simulate computational work
    long long sum = 0;
    for (int i = 0; i < 1'000'000; i++) {
        sum += i;
    }

    auto precise_end = high_resolution_clock::now();
    auto duration_us = duration_cast<microseconds>(precise_end - precise_start);

    cout << "Sum = " << sum << "\n";
    cout << "Loop Execution Time: " << duration_us.count() << " microseconds\n\n";


    // ================================
    // 4. Sleeping and duration conversion
    // ================================
    cout << "=== Sleeping and Duration Cast Example ===\n";
    cout << "Sleeping for 3 seconds...\n";
    this_thread::sleep_for(seconds(3));

    auto sleep_start = steady_clock::now();
    this_thread::sleep_for(milliseconds(750)); // sleep for 0.75s
    auto sleep_end = steady_clock::now();

    auto sleep_duration = sleep_end - sleep_start;

    cout << "Actual Sleep: "
        << duration_cast<milliseconds>(sleep_duration).count() << " ms\n";
    cout << "Which is about "
        << duration_cast<seconds>(sleep_duration).count() << " seconds\n";

    return 0;
}

