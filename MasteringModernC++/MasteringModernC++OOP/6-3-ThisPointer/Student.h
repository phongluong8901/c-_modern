#pragma once
#include <string>

class Student
{
private:
    std::string name;
    int totalMarks;

public:
    // Constructor with naming conflict resolved using 'this'
    Student(std::string name, int totalMarks);

    // Setter using 'this' to resolve naming conflict
    void setName(const std::string& name);

    // Method chaining: return this pointer
    Student* addMarks(int marks);
    
    // Operator overloading: return *this by reference
    Student& operator+=(int bonus);

    void display() const;
};

