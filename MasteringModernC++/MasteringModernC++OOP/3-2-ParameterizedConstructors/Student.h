#pragma once
#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int age;
    float grade;

public:
    // Default Constructor (Constructor Overloading)
    Student();
    
    // Parameterized Constructor with Initialization List
    Student(string studentName, int studentAge, float studentGrade);

    Student(string studentName);

    void display() const;
    
};

