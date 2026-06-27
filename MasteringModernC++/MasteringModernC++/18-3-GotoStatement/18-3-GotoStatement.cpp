#include <iostream>
using namespace std;

int main() {
    cout << "Demonstrating goto:\n";
    int count = 1;

start:  // Label
    cout << "Count = " << count << endl;
    count++;

    if (count <= 5) {
        goto start;  // Jump back to the label
    }

    cout << "Finished using goto.\n";
    return 0;
}

