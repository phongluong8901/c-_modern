#include "Book.h"
#include <iostream>
using namespace std;

// Member function to set book details
void Book::setBook(const std::string& t, const std::string& a, int p) {
    title = t;
    author = a;
    pages = p;
}

// Member function to display book details
void Book::display() const {
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Pages: " << pages << endl;
}

