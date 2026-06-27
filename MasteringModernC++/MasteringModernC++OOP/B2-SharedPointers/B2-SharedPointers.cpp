#include <iostream>
#include <memory>
#include <string>
using namespace std;
#include "Student.h"
#include "Teacher.h"

int main() {
    // Create a student using shared_ptr
    shared_ptr<Student> s1 = make_shared<Student>("Patricia");

    // Two teachers share the same student
    Teacher t1("Mr. Smith", s1);
    Teacher t2("Ms. Johnson", s1);

    cout << "Current reference count: " << s1.use_count() << endl;

    {
        shared_ptr<Student> s2 = s1;  // Another shared_ptr to the same student
        cout << "Reference count inside block: " << s1.use_count() << endl;
    } // s2 goes out of scope here

    cout << "Reference count after block: " << s1.use_count() << endl;

    t1.introduce();
    t2.introduce();
    cout << "Program ending..." << endl;
    return 0;
}
