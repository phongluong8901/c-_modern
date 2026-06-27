#pragma once
#include <iostream>
using namespace std;

class Server {
public:
    Server() = delete; // Disable default constructor

    Server(const string& name);
};

