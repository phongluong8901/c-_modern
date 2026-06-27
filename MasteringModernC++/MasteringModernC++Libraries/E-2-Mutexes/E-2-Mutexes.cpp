#include <iostream>
#include <thread>
#include <mutex>
#include <chrono>

using namespace std;

// Shared data
int balance = 0;

// Mutexes
mutex mtx;

// 1. Race condition demo (no synchronization)
void unsafeDeposit(int amount) {
    cout << "This is Thread id: " << this_thread::get_id() << endl;
    for (int i = 0; i < 5; i++) {
        int temp = balance;  // read
        cout << "This is Thread id: " << this_thread::get_id() << endl
             << " Storing balance to temp " << balance << endl;
        this_thread::sleep_for(chrono::milliseconds(50));
        cout << "This is Thread id: " << this_thread::get_id() << endl
            << " Updating balance " << temp << "+ " << amount << "= " << temp + amount 
            << endl;
        balance = temp + amount;  // write (unsafe!)
    }
}

// 2. Safe deposit using std::mutex
void safeDeposit(int amount) {
    for (int i = 0; i < 5; i++) {
        mtx.lock();
        balance += amount;
        cout << "[Mutex] Balance = " << balance
            << " (Thread " << this_thread::get_id() << ")\n";
        mtx.unlock();
        this_thread::sleep_for(chrono::milliseconds(30));
    }
}


int main() {
    cout << "=== Thread Synchronization in C++ ===\n";

    // --- 1. Race condition ---
    balance = 0;
    thread t1(unsafeDeposit, 10);
    thread t2(unsafeDeposit, 20);
    t1.join();
    t2.join();
    cout << "Final balance (race condition) = " << balance << "\n\n";

    // --- 2. std::mutex ---
    balance = 0;
    thread t3(safeDeposit, 10);
    thread t4(safeDeposit, 20);
    t3.join();
    t4.join();
    cout << "Final balance (mutex) = " << balance << "\n\n";

    cout << "\n=== End of Demonstration ===\n";
    return 0;
}

