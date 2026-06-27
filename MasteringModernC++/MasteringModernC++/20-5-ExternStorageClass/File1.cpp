#include <iostream>
using namespace std;

int sharedValue = 99; // Definition (memory allocated here)

void display() {
    cout << "In display(), sharedValue: " << sharedValue << endl;
}
