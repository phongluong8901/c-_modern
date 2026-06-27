#include "Manager.h"

int main()
{
    // Create an object of Manager
    Manager mgr;

    // Access functions from all levels of inheritance
    mgr.displayPerson();   // Inherited from Person
    mgr.displayEmployee(); // Inherited from Employee
    mgr.displayManager();  // Defined in Manager

    return 0;
}

// Person Constructor called.
// Employee Constructor called.
// Manager Constructor called.

// --- Displaying Person ---
// Information from Person class.

// --- Displaying Employee ---
// Information from Employee class.

// --- Displaying Manager ---
// Information from Manager class.

// Manager Destructor called.
// Employee Destructor called.
// Person Destructor called.