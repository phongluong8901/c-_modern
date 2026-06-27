#include <iostream>
using namespace std;

int main() {
    cout << "Demonstrating break:\n";
    for (int i = 1; i <= 10; ++i) {
        if (i == 5) {
            cout << "Breaking loop at i = " << i << endl;
            break;
        }
        cout << "i = " << i << endl;
    }
    cout << "Loop exited.\n";
    return 0;
}

