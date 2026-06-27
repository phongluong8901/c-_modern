#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;

    if (x > 0) {
        cout << "Positive number" << endl;
    }
    else {
        cout << "Non-positive number" << endl;
    }

    return 0;
}
