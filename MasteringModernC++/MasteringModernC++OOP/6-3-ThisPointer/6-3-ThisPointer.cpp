#include "Student.h"

int main() {
    // Create Student object using constructor
    Student s1("Alice", 75);

    // Use setter method that internally uses 'this'
    s1.setName("Alice Johnson");

    // Use method chaining with 'this' pointer
    s1.addMarks(5)->addMarks(10)->display();  // Should display 90

    // Use operator overloading with '*this'
    s1 += 5;
    s1.display();  // Should display 95


    (s1 += 10) += 5;
    s1.display();  // Should display 110
    return 0;
}
