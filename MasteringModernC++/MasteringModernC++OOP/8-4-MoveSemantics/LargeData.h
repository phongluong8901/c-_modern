#pragma once
#include <string>

class LargeData
{
private:
    std::string* data;
public:
    LargeData(const std::string& text);

    LargeData(const LargeData& other);

    LargeData(LargeData&& other) noexcept;
    
    LargeData& operator=(const LargeData& other);
    
    LargeData& operator=(LargeData&& other) noexcept; 

    ~LargeData();

    void show() const;

};

