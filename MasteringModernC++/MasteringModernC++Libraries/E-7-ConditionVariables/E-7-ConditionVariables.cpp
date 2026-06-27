#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <queue>
#include <chrono>

std::mutex mtx;
std::condition_variable cv;
std::queue<int> taskQueue;
bool done = false;

// Producer: generates tasks
void producer(int id) {
    for (int i = 1; i <= 5; ++i) {
        {
            std::lock_guard<std::mutex> lock(mtx);
            taskQueue.push(i * id); // Add a new task
            std::cout << "Producer " << id << " added task " << i * id << "\n";
        }
        cv.notify_one(); // Notify one waiting consumer
        std::this_thread::sleep_for(std::chrono::milliseconds(200));
    }
}

// Consumer: processes tasks
void consumer(int id) {
    while (true) {
        std::unique_lock<std::mutex> lock(mtx);
        cv.wait(lock, [] { return !taskQueue.empty() || done; }); // Wait for tasks or completion

        if (!taskQueue.empty()) {
            int task = taskQueue.front();
            taskQueue.pop();
            lock.unlock(); // Unlock before processing
            std::cout << "Consumer " << id << " processed task " << task << "\n";
            std::this_thread::sleep_for(std::chrono::milliseconds(300));
        }
        else if (done) {
            break; // Exit if no tasks left and producer is done
        }
    }
}

int main() {
    std::thread p1(producer, 1);
    std::thread p2(producer, 2);

    std::thread c1(consumer, 1);
    std::thread c2(consumer, 2);

    p1.join();
    p2.join();

    {
        std::lock_guard<std::mutex> lock(mtx);
        done = true; // Signal no more tasks will be added
    }
    cv.notify_all(); // Wake all consumers


    c1.join();
    c2.join();

    std::cout << "All tasks processed.\n";
    return 0;
}
