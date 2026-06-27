#include <iostream>
#include <thread>
#include <chrono>
#include <stop_token>

// A simple function that runs with jthread (demonstrates auto-join)
void countdown(int start) {
    for (int i = start; i >= 0; --i) {
        std::cout << "Countdown: " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(400));
    }
    std::cout << "Countdown finished!\n";
}

// Worker function that supports cooperative stopping
void backgroundTask(std::stop_token st, const std::string& name) {
    int counter = 0;
    while (!st.stop_requested()) { // keep running until stop requested
        std::cout << name << " is working, cycle " << counter++ << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(600));
    }
    std::cout << name << " received stop request. Cleaning up...\n";
}

int main() {
    std::cout << "=== Demonstrating std::jthread auto-join ===\n";
    {
        std::jthread t1(countdown, 5);  
        // No explicit join() needed, it auto-joins at scope exit
        std::cout << "Main thread is free while countdown runs...\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
        std::cout << "Main thread exiting block...\n";
    } // t1 goes out of scope and auto-joins here

    std::cout << "\n=== Demonstrating cooperative stopping with stop_token ===\n";
    {
        std::jthread worker(backgroundTask, "Worker-1");  
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
        std::this_thread::sleep_for(std::chrono::milliseconds(100));

        // Get the stop_token of this jthread
        std::stop_token token = worker.get_stop_token();

        std::this_thread::sleep_for(std::chrono::seconds(2));

        // Ask the thread to stop
        std::cout << "Main requests Worker-1 to stop...\n";
        worker.request_stop();  

        // token.stop_requested() is true now
        if (token.stop_requested()) {
            std::cout << "Main confirms: stop has been requested.\n";
        }
    } // worker auto-joins here

    std::cout << "\n=== Program completed safely ===\n";
    return 0;
}



