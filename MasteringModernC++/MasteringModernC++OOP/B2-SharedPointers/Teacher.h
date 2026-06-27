#pragma once
#include <string>
#include <memory>
#include "Student.h"
using namespace std;


class Teacher {
    string name;
    shared_ptr<Student> student;  // shared ownership
public:
    Teacher(const string& t, shared_ptr<Student> s);
    
    void introduce() const;
    
};




