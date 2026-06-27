#include "Teacher.h"
#include <iostream>
using namespace std;

Teacher::Teacher(const string& t, shared_ptr<Student> s) : name(t), student(s) {
    cout << "Teacher " << name << " is assigned a student." << endl;
}

void Teacher::introduce() const {
    cout << "I am teacher " << name << " and my student is: ";
    student->introduce();
}

