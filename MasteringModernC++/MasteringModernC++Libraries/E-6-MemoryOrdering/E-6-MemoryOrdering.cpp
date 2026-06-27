#include <iostream>
#include <thread>
#include <atomic>
#include <vector>
#include <chrono>

using namespace std;

// Shared atomic variables
atomic<int> relaxedCounter(0);
atomic<int> seqCstCounter(0);
atomic<int> sharedValue(0);
atomic<bool> flag(false);
atomic<int> acqRelVar(0);

// ===============================
// 1. memory_order_relaxed
// ===============================
void relaxedTask(int id) {
    for (int i = 0; i < 5; i++) {
        relaxedCounter.fetch_add(1, memory_order_relaxed);
        cout << "[Relaxed] Thread " << id << " incremented counter\n";
    }
}

// ===============================
// 2. memory_order_acquire & memory_order_release
// ===============================
void producer() {
    sharedValue.store(2025, memory_order_relaxed); // just set value
    flag.store(true, memory_order_release);        // release ensures value is visible before flag
}

void consumer() {
    while (!flag.load(memory_order_acquire)) {
        // busy-wait
    }
    cout << "[Acquire/Release] Consumer sees sharedValue = "
        << sharedValue.load(memory_order_relaxed) << "\n";
}

// ===============================
// 3. memory_order_acq_rel
// ===============================

void acqRelTask() {
    int old = acqRelVar.fetch_add(1, memory_order_acq_rel);
    cout << "[Acq_Rel] Thread saw old value = " << old << "\n";
}

// ===============================
// 4. memory_order_consume (treated as acquire in practice)
// ===============================
atomic<int*> ptr(nullptr);
int dataVar = 999;

void writerConsume() {
    dataVar = 111;
    ptr.store(&dataVar, memory_order_release); // release before publishing pointer
}

void readerConsume() {
    int* p;
    while (!(p = ptr.load(memory_order_consume))) {
        // wait until pointer is published
    }
    cout << "[Consume] Reader got value = " << *p << "\n";
}

// ===============================
// 5. memory_order_seq_cst
// ===============================
void seqCstTask(int id) {
    for (int i = 0; i < 3; i++) {
        seqCstCounter.fetch_add(1, memory_order_seq_cst);
        cout << "[Seq_Cst] Thread " << id
            << " incremented counter. Current = "
            << seqCstCounter.load(memory_order_seq_cst) << "\n";
    }
}

// ===============================
// Main driver
// ===============================
int main() {
    cout << "=== Demonstrating memory_order_relaxed ===\n";
    thread t1(relaxedTask, 1), t2(relaxedTask, 2);
    t1.join(); t2.join();
    cout << "Final relaxedCounter = " << relaxedCounter.load() << "\n\n";

    cout << "=== Demonstrating memory_order_acquire & memory_order_release ===\n";
    thread t3(producer), t4(consumer);
    t3.join(); t4.join();
    cout << "\n";

    cout << "=== Demonstrating memory_order_acq_rel ===\n";
    vector<thread> acqRelThreads;
    for (int i = 0; i < 3; i++) acqRelThreads.emplace_back(acqRelTask);
    for (auto& t : acqRelThreads) t.join();
    cout << "Final acqRelVar = " << acqRelVar.load() << "\n\n";

    cout << "=== Demonstrating memory_order_consume ===\n";
    thread t5(writerConsume), t6(readerConsume);
    t5.join(); t6.join();
    cout << "\n";

    cout << "=== Demonstrating memory_order_seq_cst ===\n";
    thread t7(seqCstTask, 1), t8(seqCstTask, 2);
    t7.join(); t8.join();
    cout << "Final seqCstCounter = " << seqCstCounter.load() << "\n";

    return 0;
}
