#include "Student.h"
#include "iostream"
using namespace std;


Student::Student(const string& n) : name(n) {
    cout << "Student " << name << " created." << endl;
}

Student::~Student() {
    cout << "Student " << name << " destroyed." << endl;
}

void Student::display() const {
    cout << "Hello, my name is " << name << endl;
}

