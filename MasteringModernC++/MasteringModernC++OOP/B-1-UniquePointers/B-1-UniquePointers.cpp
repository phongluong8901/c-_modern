#include <iostream>
#include <memory>
#include <string>
#include "Student.h"

using namespace std;


int main() {
    // Creating a unique_ptr with make_unique
    unique_ptr<Student> s1 = make_unique<Student>("Patricia");
    s1->display();

    // Transfer ownership using std::move
    unique_ptr<Student> s2 = move(s1);

    if (!s1) {
        cout << "s1 no longer owns the object." << endl;
    }

    s2->display();  // Now s2 owns the Student object

    // Resetting unique_ptr (deletes the managed object)
    s2.reset();

    if (!s2) {
        cout << "s2 no longer owns the object." << endl;
    }

    return 0;
}

