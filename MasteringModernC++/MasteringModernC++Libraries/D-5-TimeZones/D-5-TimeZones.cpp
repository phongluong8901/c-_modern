#include <iostream>
#include <chrono>
#include <format>
#include <string>
using namespace std;
using namespace std::chrono;

int main() {
    // 1. Show the current time zone
    auto localZone = current_zone();
    cout << "1. Current System Time Zone: " << localZone->name() << "\n\n";

    // 2. Capture current system time and wrap it into zoned_time
    auto now = system_clock::now();
    zoned_time localTime{ localZone, now };
    cout << "2. Local Time Now: " << 
                   format("{:%A %d-%b-%Y %I:%M:%S %p %Z}", localTime) << "\n\n";

    // 3. Create zoned_time objects for some other zones
    zoned_time tokyo{ locate_zone("Asia/Tokyo"), now };
    zoned_time london{ locate_zone("Europe/London"), now };
    cout << "3. Time in Tokyo:  " << 
                    format("{:%Y-%m-%d %H:%M:%S %Z}", tokyo) << "\n";
    cout << "   Time in London: " << 
                    format("{:%Y-%m-%d %H:%M:%S %Z}", london) << "\n\n";

    // 4. Convert time from one zone to another
    auto nyZone = locate_zone("America/New_York");
    zoned_time ny{ nyZone, now };
    zoned_time sydney{ locate_zone("Australia/Sydney"), ny.get_sys_time() };
    cout << "4. Meeting scheduled in New York:  " << 
                      format("{:%c %Z}", ny) << "\n";
    cout << "   Same meeting in Sydney time:   " << 
                      format("{:%c %Z}", sydney) << "\n\n";


    // 5. Custom formatting of local time
    cout << "6. Custom Formatted Local Time:\n";
    cout << "   Date only: " << format("{:%d/%m/%Y}", localTime) << "\n";
    cout << "   Time only: " << format("{:%I:%M %p}", localTime) << "\n";
    cout << "   Full:      " << format("{:%A, %B %d, %Y %H:%M:%S %Z}", localTime) 
                             << "\n";

    return 0;
}



