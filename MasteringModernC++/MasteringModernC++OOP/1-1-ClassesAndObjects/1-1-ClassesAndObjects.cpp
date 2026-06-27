#include <iostream>
#include "Book.h"
using namespace std;

int main()
{
    // Create object using default constructor
    Book book1;

    // Set book1 details using setBook function
    book1.setBook("Clean Code", "Robert C. Martin", 464);

    cout << "Book 1 details:" << endl;
    book1.display();

    return 0;
}

