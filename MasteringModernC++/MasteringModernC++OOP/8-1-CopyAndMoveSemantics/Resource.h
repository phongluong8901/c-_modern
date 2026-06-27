#pragma once
#include <string>

class Resource
{
public:
    std::string name;

    // Constructor
    Resource(const std::string& n);
    
    // Move constructor (xvalue)
    Resource(Resource&& other) noexcept;
    
    // Copy constructor
    Resource(const Resource& other);

    ~Resource();
};

