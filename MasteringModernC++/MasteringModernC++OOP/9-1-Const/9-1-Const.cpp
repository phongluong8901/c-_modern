#include "Logger.h"
#include <iostream>
using namespace std;

int main() {
    const Logger appLogger("AppLogger");

    appLogger.logMessage("Starting application...");
    appLogger.logMessage("Loading configuration...");
    appLogger.logMessage("Application ready.");

    cout << "Total logs recorded: " << appLogger.getLogCount() << endl;

    return 0;
}
