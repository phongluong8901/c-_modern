#include <iostream>
#include <thread>
#include <string>
#include <chrono>    // for sleep_for
#include <functional> // for std::ref

using namespace std;

// 1. Function for creating a thread
void computeSquare(int x) {
    cout << "[Function Thread] Square of " << x
        << " = " << x * x
        << " (Thread ID: " << this_thread::get_id() << ")\n";
}

// 2. Functor (function object)
struct Printer {
    void operator()(const string& msg) {
        cout << "[Functor Thread] " << msg
            << " (Thread ID: " << this_thread::get_id() << ")\n";
    }
};

// 3. Class with member function
class Worker {
public:
    void doWork(int n) {
        cout << "[Member Function Thread] Processing " << n
            << " items (Thread ID: " << this_thread::get_id() << ")\n";
    }
};

// 4. Passing arguments by reference
void addValue(int& value, int increment) {
    value += increment;
    cout << "[Reference Thread] Added " << increment
        << ", New Value = " << value
        << " (Thread ID: " << this_thread::get_id() << ")\n";
}

// 5. Detached thread example
void backgroundTask() {
    for (int i = 0; i < 3; i++) {
        cout << "[Detached Thread] Working in background... step " << i + 1 << "\n";
        this_thread::sleep_for(chrono::milliseconds(300));
    }
    cout << "[Detached Thread] Finished work.\n";
}

int main() {
    cout << "=== C++11 Threads Demonstration ===\n";
    cout << "Main Thread ID: " << this_thread::get_id() << "\n\n";

    // 1. Create a thread with a function
    thread t1(computeSquare, 7);
    cout << "Thread t1 ID: " << t1.get_id() << "\n";
    t1.join();

    // 2. Create a thread with a lambda
    thread t2([]() {
        cout << "[Lambda Thread] Hello from lambda!"
            << " (Thread ID: " << this_thread::get_id() << ")\n";
        });

    cout << "Thread t2 ID: " << t2.get_id() << "\n";
    t2.join();
    // 3. Create a thread with a functor
    Printer printer;
    thread t3(printer, "Functor printing message");
    cout << "Thread t3 ID: " << t3.get_id() << "\n";
    t3.join();

    // 4. Create a thread with a member function
    Worker w;
    thread t4(&Worker::doWork, &w, 5);
    cout << "Thread t4 ID: " << t4.get_id() << "\n";
    t4.join();

 
    // 6. Detached thread
    thread t5(backgroundTask);
    t5.detach();  // will run independently

    // 7. Passing arguments by value
    thread t6([](string name, int score) {
        cout << "[Args Thread] " << name
            << " scored " << score
            << " (Thread ID: " << this_thread::get_id() << ")\n";
        }, "Alice", 95);

    t6.join();

    // 8. Passing arguments by reference
    int number = 10;
    thread t7(addValue, ref(number), 5);  // pass by reference
    t7.join();
    cout << "Main thread sees updated number = " << number << "\n";

    // Pause main thread to allow detached thread to finish
    this_thread::sleep_for(chrono::seconds(2));

    cout << "\n=== End of Demonstration ===\n";
    return 0;
}
