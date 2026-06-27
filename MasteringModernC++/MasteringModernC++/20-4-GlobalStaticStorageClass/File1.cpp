#include <iostream>
using namespace std;

static int globalStatic = 42; // Visible only in this file

void showGlobalStatic() {
    cout << "Global static variable: " << globalStatic << endl;
}


