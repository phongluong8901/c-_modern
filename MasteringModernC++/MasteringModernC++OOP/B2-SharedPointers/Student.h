#pragma once
#include <string>
using namespace std;

class Student {
    string name;
public:
    Student(const string& n);
    ~Student();
    void introduce() const;
};

