#pragma once

#include <string>
using namespace std;

class Logger
{
private:
    string name;          // Normal data member
    mutable int logCount; // Mutable: can change even in const functions

public:
    Logger(string n) : name(n), logCount(0) {}

    // Const member function - cannot modify normal members
    void logMessage(const string& message) const;

    int getLogCount() const;
};

