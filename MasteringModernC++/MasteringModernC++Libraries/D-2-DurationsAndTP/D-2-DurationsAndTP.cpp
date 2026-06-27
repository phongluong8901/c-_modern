#include <iostream>
#include <chrono>
#include <thread>
#include <ctime>

using namespace std;
using namespace std::chrono;

int main() {
    // ==================================
    // 1. Durations
    // ==================================
    cout << "=== Durations Example ===\n";
    seconds sec(10);
    milliseconds ms(2500);     // 2.5 seconds
    microseconds us(5000000);  // 5 seconds
    minutes min(2);

    cout << "Seconds: " << sec.count() << endl;
    cout << "Milliseconds: " << ms.count() << endl;
    cout << "Microseconds: " << us.count() << endl;
    cout << "Minutes: " << min.count() << endl;

    // ==================================
    // 2. Duration Conversion
    // ==================================
    cout << "\n=== Duration Conversion Example ===\n";
    auto sec_from_ms = duration_cast<seconds>(ms);
    auto min_from_sec = duration_cast<minutes>(sec);

    cout << ms.count() << " milliseconds is about "
        << sec_from_ms.count() << " seconds\n";
    cout << sec.count() << " seconds is about "
        << min_from_sec.count() << " minutes\n";

    // ==================================
    // 3. Measuring Execution Time
    // ==================================
    cout << "\n=== Measuring Execution Time ===\n";
    auto start = high_resolution_clock::now();

    // Simulate work (sum of numbers)
    long long sum = 0;
    for (int i = 1; i <= 1000000; ++i) {
        sum += i;
    }

    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop - start);

    cout << "Sum = " << sum << endl;
    cout << "Execution time: "
        << duration.count() << " ms\n";

    return 0;
}

