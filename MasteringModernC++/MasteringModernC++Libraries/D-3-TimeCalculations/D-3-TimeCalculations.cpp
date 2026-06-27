#include <iostream>
#include <chrono>
#include <ctime>
using namespace std;
using namespace std::chrono;

int main() {
    // Current time
    time_point<system_clock> now = system_clock::now();

    // Add and subtract durations
    time_point<system_clock> future = now + hours(5);    // Add 5 hours
    time_point<system_clock> past = now - minutes(30);   // Subtract 30 minutes

    // Convert to readable format
    time_t future_time = system_clock::to_time_t(future);
    time_t past_time = system_clock::to_time_t(past);
    time_t now_time = system_clock::to_time_t(now);

    cout << "Current time: " << ctime(&now_time);
    cout << "5 hours from now: " << ctime(&future_time);
    cout << "30 minutes ago: " << ctime(&past_time);

    return 0;
}
