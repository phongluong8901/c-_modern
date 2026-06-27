#include "Book.h"
#include <iostream>
using namespace std;

int main() {
    Book myBook;

    cout << "Enter Book Details:" << endl;
    cin >> myBook;

    cout << "\nBook Details Entered:" << endl;
    cout << myBook;

    return 0;
}
