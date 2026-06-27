#include "Config.h"
#include <iostream>

void Config::showConfig() {
    std::cout << "Library Name: " << libraryName << std::endl;
    std::cout << "Max Borrow Days: " << maxBorrowDays << std::endl;
}

