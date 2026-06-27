#include <iostream>
#include <thread>
#include <mutex>
#include <shared_mutex>
#include <chrono>
#include <vector>

using namespace std;

// -----------------------------
// 1. Demonstrating std::timed_mutex
// -----------------------------
timed_mutex tmtx;
int sharedCounter = 0;

void incrementWithTimeout(int id) {
    // Try to acquire the lock for up to 1 second
    if (tmtx.try_lock_for(chrono::seconds(1))) {
        cout << "[Timed Mutex] Thread " << id << " increments counter.\n";
        ++sharedCounter;
        this_thread::sleep_for(chrono::milliseconds(1500)); // simulate work
        tmtx.unlock();
    }
    else {
        cout << "[Timed Mutex] Thread " << id << " could not get lock.\n";
    }
}

// -----------------------------
// 2. Demonstrating std::recursive_mutex
// -----------------------------
recursive_mutex rmtx;

void printDescending(int n) {
    if (n <= 0) return;

    rmtx.lock();
    cout << "[Recursive Mutex] Value: " << n << "\n";
    printDescending(n - 1); // recursive call
    rmtx.unlock();
}


// -----------------------------
// Main driver
// -----------------------------
int main() {
    cout << "=== Demonstrating std::timed_mutex ===\n";
    thread t1(incrementWithTimeout, 1);
    thread t2(incrementWithTimeout, 2);
    t1.join();
    t2.join();
    cout << "Final counter value = " << sharedCounter << "\n\n";

    cout << "=== Demonstrating std::recursive_mutex ===\n";
    thread t3(printDescending, 5);
    t3.join();
    cout << "\n";

    return 0;
}
