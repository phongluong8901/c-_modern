#include <iostream>
using namespace std;

int main() {
    int num;
    int sum = 0;

    cout << "Enter 5 numbers: " << endl;
    for (int i = 1; i <= 5; i++) {
        cout << "Enter Number #" << i << ": ";
        cin >> num;
        sum += num;
    }

    double average = sum / 5.0;
    cout << "Average: " << average << endl;
    return 0;
}
