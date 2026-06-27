#include "User.h"

int main() {
    User u1;               // Compiler-generated default constructor works
    User u2("Alice");      // Parameterized constructor

    u1.display();          // Displays empty username
    u2.display();

    return 0;
}

