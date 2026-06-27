#include <iostream>
using namespace std;

int main() {
    int num;
    char choice;

    do {
        cout << "Enter a number: ";
        cin >> num;
        cout << "You entered: " << num << endl;

        cout << "Do you want to enter another number? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    cout << "Program ended." << endl;
    return 0;
}

