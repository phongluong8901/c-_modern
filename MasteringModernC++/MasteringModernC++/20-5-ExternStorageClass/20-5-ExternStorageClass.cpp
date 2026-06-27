#include <iostream>
using namespace std;

extern int sharedValue; // Declaration (no memory allocation)

void display();

int main() {
    cout << "In main, sharedValue: " << sharedValue << endl;
    display();
    return 0;
}

