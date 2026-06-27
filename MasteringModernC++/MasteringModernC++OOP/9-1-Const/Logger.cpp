#include "Logger.h"
#include <iostream>
using namespace std;

// Const member function - cannot modify normal members
void Logger::logMessage(const string& message) const {
    // name = "NewName"; // Error: cannot modify normal member in const function
    logCount++;         // Allowed: logCount is mutable
    cout << "[" << name << "] " << message
        << " (Log #" << logCount << ")" << endl;
}

int Logger::getLogCount() const {
    return logCount; // Allowed
}
