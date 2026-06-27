#pragma once
#include <string>
using namespace std;

class Parent
{
private:
    string secret = "ParentSecret";

    // Declare only Child as a friend
    friend class Child;
};

