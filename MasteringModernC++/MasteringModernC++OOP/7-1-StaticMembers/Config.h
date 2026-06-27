#pragma once
#include <string>

class Config
{
public:
    inline static std::string libraryName = "Central Library";
    inline static int maxBorrowDays = 14;

    static void showConfig();

};

