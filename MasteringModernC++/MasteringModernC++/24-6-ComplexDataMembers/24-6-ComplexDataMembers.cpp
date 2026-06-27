#include <iostream>
#include <cstring>
using namespace std;

struct Employee {
    int empID;

    struct Address {   // Nested structure
        char city[20];
        char state[20];
        int zip;
    } addr;             // Member of type Address
};

int main() {
    Employee e1;
    e1.empID = 101;

    // Access nested structure members
    strcpy_s(e1.addr.city, "New York");
    strcpy_s(e1.addr.state, "NY");
    e1.addr.zip = 10001;

    cout << "Employee ID: " << e1.empID << endl;
    cout << "City: " << e1.addr.city << endl;
    cout << "State: " << e1.addr.state << endl;
    cout << "ZIP Code: " << e1.addr.zip << endl;

    return 0;
}


