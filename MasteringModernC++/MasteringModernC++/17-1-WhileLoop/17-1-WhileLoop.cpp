#include <iostream>
using namespace std;

int main() {
    int num;
    int sum = 0;

    cout << "Enter positive integers (0 to stop): ";
    cin >> num;

    while (num != 0) {
        if (num > 0)
            sum += num;
        else
            cout << "Only positive integers are accepted!" << endl;

        cout << "Enter positive integers (0 to stop): ";
        cin >> num;
    }

    cout << "Sum of positive integers: " << sum << endl;
    return 0;
}
