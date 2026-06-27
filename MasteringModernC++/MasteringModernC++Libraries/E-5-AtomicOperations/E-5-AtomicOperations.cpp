#include <iostream>
#include <thread>
#include <atomic>
#include <vector>
#include <bitset>
using namespace std;

// Global atomic variables
atomic<int> atomicInt{ 10 };
atomic<bool> atomicFlag{ false };
atomic<unsigned int> atomicBits{ 0b1111 }; // 4-bit mask example
atomic<int> counter{ 0 }; // shared counter


// -----------------------------
// Basic store/load
// -----------------------------
void demoStoreLoad() {
    atomicInt.store(42);
    cout << "[Store/Load] atomicInt = " << atomicInt.load() << "\n";
}

// -----------------------------
// Exchange operation
// -----------------------------
void demoExchange() {
    int oldVal = atomicInt.exchange(100);
    cout << "[Exchange] Old value = " << oldVal
        << ", New value = " << atomicInt.load() << "\n";
}

// -----------------------------
// Compare-and-swap operations
// -----------------------------
void demoCompareExchange() {
    int expected = 100;
    if (atomicInt.compare_exchange_strong(expected, 200)) {
        cout << "[CAS Strong] Successfully changed 100 ? 200\n";
    }
    else {
        cout << "[CAS Strong] Failed, current = " << atomicInt.load()
            << ", expected was updated to " << expected << "\n";
    }

    expected = 123; // deliberately wrong
    bool success = atomicInt.compare_exchange_weak(expected, 300);
    cout << "[CAS Weak] Success = " << boolalpha << success
        << ", Current = " << atomicInt.load() << "\n";
}

// -----------------------------
// Arithmetic fetch operations
// -----------------------------
void demoArithmetic() {
    int before = counter.fetch_add(5);
    cout << "[Arithmetic] Counter was " << before
        << ", now = " << counter.load() << "\n";

    before = counter.fetch_sub(2);
    cout << "[Arithmetic] Counter was " << before
        << ", after subtract = " << counter.load() << "\n";
}

// -----------------------------
// Bitwise fetch operations
// -----------------------------
void demoBitwise() {
    unsigned int before = atomicBits.fetch_and(0b1010);
    cout << "[Bitwise AND] Before = " << std::bitset<4>(before)
        << ", Now = " << std::bitset<4>(atomicBits.load()) << "\n";

    before = atomicBits.fetch_or(0b0101);
    cout << "[Bitwise OR] Before = " << std::bitset<4>(before)
        << ", Now = " << std::bitset<4>(atomicBits.load()) << "\n";

    before = atomicBits.fetch_xor(0b1111);
    cout << "[Bitwise XOR] Before = " << std::bitset<4>(before)
        << ", Now = " << std::bitset<4>(atomicBits.load()) << "\n";
}

// -----------------------------
// Thread-safe counter with atomics
// -----------------------------
void incrementTask(int id) {
    for (int i = 0; i < 1000; ++i) {
        counter.fetch_add(1);
    }
    cout << "[Thread " << id << "] Finished incrementing.\n";
}

void demoThreadSafeCounter() {
    counter.store(0); // reset
    vector<thread> threads;
    for (int i = 0; i < 4; ++i) {
        threads.emplace_back(incrementTask, i);
    }
    for (auto& t : threads) t.join();
    cout << "[Thread-Safe Counter] Final value = " << counter.load() << "\n";
}

// -----------------------------
// Main driver
// -----------------------------
int main() {
    cout << "=== Demonstrating Atomic Operations in C++ ===\n\n";

    demoStoreLoad();
    demoExchange();
    demoCompareExchange();
    demoArithmetic();
    demoBitwise();
    demoThreadSafeCounter();

    return 0;
}

