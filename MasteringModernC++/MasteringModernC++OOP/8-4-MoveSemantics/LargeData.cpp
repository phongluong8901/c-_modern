#include "LargeData.h"
#include <iostream>


LargeData::LargeData(const std::string& text) {
    data = new std::string(text);
    std::cout << "Constructor: Allocated and copied data\n";
}

LargeData::LargeData(const LargeData& other) {
    data = new std::string(*other.data);
    std::cout << "Copy Constructor: Deep copied data\n";
}

LargeData::LargeData(LargeData&& other) noexcept {
    data = other.data;
    other.data = nullptr;
    std::cout << "Move Constructor: Ownership transferred\n";
}

LargeData& LargeData::operator=(const LargeData& other) {
    if (this != &other) {
        delete data;
        data = new std::string(*other.data);
        std::cout << "Copy Assignment: Deep copied data\n";
    }
    return *this;
}

LargeData& LargeData::operator=(LargeData&& other) noexcept {
    if (this != &other) {
        delete data;
        data = other.data;
        other.data = nullptr;
        std::cout << "Move Assignment: Ownership transferred\n";
    }
    return *this;
}

LargeData::~LargeData() {
    delete data;
    std::cout << "Destructor: Released data\n";
}

void LargeData::show() const {
    if (data)
        std::cout << "Data: " << *data << "\n";
    else
        std::cout << "Data is null\n";
}
