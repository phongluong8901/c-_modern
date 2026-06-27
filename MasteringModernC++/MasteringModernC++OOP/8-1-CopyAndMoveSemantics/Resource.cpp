#include "Resource.h"
#include <string>
#include <iostream>

Resource::Resource(const std::string& n) : name(n) {
    std::cout << "Constructed Resource: " << name << "\n";
}

// Move constructor (xvalue)
Resource::Resource(Resource&& other) noexcept : name(std::move(other.name)) {
    std::cout << "Moved Resource\n";
}

// Copy constructor
Resource::Resource(const Resource& other) : name(other.name) {
    std::cout << "Copied Resource\n";
}

Resource::~Resource() {
    std::cout << "Destroyed Resource: " << name << "\n";
}
