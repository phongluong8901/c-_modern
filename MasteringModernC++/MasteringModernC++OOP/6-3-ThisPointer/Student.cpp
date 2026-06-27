#include "Student.h"

#include <iostream>

// Constructor with naming conflict resolved using 'this'
Student::Student(std::string name, int totalMarks) {
    this->name = name;
    this->totalMarks = totalMarks;
}

// Setter using 'this' to resolve naming conflict
void Student::setName(const std::string& name) {
    this->name = name;
}

// Method chaining: return this pointer
Student* Student::addMarks(int marks) {
    this->totalMarks += marks;
    return this;
}

// Operator overloading: return *this by reference
Student& Student::operator+=(int bonus) {
    this->totalMarks += bonus;
    return *this;
}

void Student::display() const {
    std::cout << "Student: " << name << ", Total Marks: " << totalMarks << std::endl;
}

