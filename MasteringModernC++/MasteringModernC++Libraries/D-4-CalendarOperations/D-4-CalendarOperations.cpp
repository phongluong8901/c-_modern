#include <iostream>
#include <chrono>
#include <format>
#include <ctime>
#include <iomanip>  // for put_time

using namespace std;
using namespace std::chrono;

int main() {
    // === 1. Individual Date Components ===
    year y{ 2025 };
    month m{ 3 };   // March
    day d{ 24 };    // 24th

    cout << "=== Date Components ===\n";
    cout << "Year: " << static_cast<int>(y) << endl;
    cout << "Month: " << static_cast<unsigned>(m) << endl;
    cout << "Day: " << static_cast<unsigned>(d) << endl;

    // === 2. Combine into year_month_day ===
    year_month_day date{ y, m, d };
    cout << "\n=== year_month_day ===\n";
    cout << "Date: "
        << static_cast<int>(date.year()) << "-"
        << static_cast<unsigned>(date.month()) << "-"
        << static_cast<unsigned>(date.day()) << endl;

    // === 3. Convert to sys_days (days since epoch) ===
    sys_days sys_date = date;
    time_t tt = system_clock::to_time_t(sys_date);
    cout << "\n=== sys_days Conversion ===\n";
    cout << "Date from sys_days: " << ctime(&tt);

    // === 4. Date Arithmetic ===
    auto next_month = date + months(1); // Add 1 month
    auto last_week = sys_days{ date } - days(7);
    
    year_month_day last_week_date{ last_week };


    cout << "\n=== Date Arithmetic ===\n";
    cout << "Next Month: "
        << static_cast<int>(next_month.year()) << "-"
        << static_cast<unsigned>(next_month.month()) << "-"
        << static_cast<unsigned>(next_month.day()) << endl;

    cout << "Last Week: "
        << static_cast<int>(last_week_date.year()) << "-"
        << static_cast<unsigned>(last_week_date.month()) << "-"
        << static_cast<unsigned>(last_week_date.day()) << endl;

    return 0;
}