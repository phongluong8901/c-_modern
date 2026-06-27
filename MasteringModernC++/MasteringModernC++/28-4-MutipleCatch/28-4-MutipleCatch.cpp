#include <iostream>
using namespace std;

int main() {
    try {
        char option;
        cout << "Enter option (a/b): ";
        cin >> option;

        if (option == 'a') throw 404;
        else if (option == 'b') throw string("Invalid input!");
        else throw 3.14159;
    }
    catch (int code) {
        cout << "Integer exception: Error code " << code << endl;
    }
    catch (string msg) {
        cout << "String exception: " << msg << endl;
    }
    catch (...) {
        cout << "Unknown exception caught!" << endl;
    }

    return 0;
}

