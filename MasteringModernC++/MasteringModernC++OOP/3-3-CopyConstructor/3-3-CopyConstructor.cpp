#include "MyString.h"
#include <iostream>
using namespace std;

int main() {
    String s1("Hello");
    cout << "Displaying s1: ";
    s1.display();

    // Copy Constructor will be called here
    String s2 = s1;
    cout << "Displaying s2 (copy of s1): ";
    s2.display();

    // Modify s2 and check s1
    s2.changeFirstChar('Y');

    cout << "After modifying s2:" << endl;
    cout << "s1: ";
    s1.display(); // Should still display "Hello"
    cout << "s2: ";
    s2.display(); // Should display "Yello"

    return 0;
}
