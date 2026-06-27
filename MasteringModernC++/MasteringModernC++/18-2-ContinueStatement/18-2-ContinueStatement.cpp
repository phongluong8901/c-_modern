#include <iostream>
using namespace std;

int main() {
    cout << "Demonstrating continue:\n";
    for (int i = 1; i <= 5; ++i) {
        if (i == 3) {
            cout << "Skipping i = " << i << endl;
            continue;
        }
        cout << "i = " << i << endl;
    }
    cout << "Loop finished.\n";
    return 0;
}

