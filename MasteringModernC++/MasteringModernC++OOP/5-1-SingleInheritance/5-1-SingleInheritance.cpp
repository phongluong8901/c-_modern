#include "Employee.h"
#include "Manager.h"
#include <iostream>
using namespace std;

int main()
{
    // Create Manager object
    Manager mgr("Alice", 75000, "EMP1001", "Sales");

    cout << "\n--- Displaying Employee Details ---" << endl;
    mgr.showEmployeeDetails();

    cout << "\n--- Displaying Manager Details ---" << endl;
    mgr.showManagerDetails();

    cout << "\n--- Program Ending ---" << endl;

    return 0;
}

// Employee Constructor: Alice created.
// Manager Constructor: Alice manages Sales department.

// --- Displaying Employee Details ---
// Employee Name: Alice
// Salary: 75000
// Employee ID: EMP1001

// --- Displaying Manager Details ---
// Manager Name: Alice
// Manager Salary: 75000
// Department: Sales

// --- Program Ending ---
// Manager Destructor: Alice destroyed.
// Employee Destructor: Alice destroyed.