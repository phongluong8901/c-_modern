#include <iostream>
#include <string>
#include "Book.h"


// Function that accepts Book by value (triggers copy constructor)
void readBook(Book b) {
    std::cout << "Reading book inside function...\n";
    b.print();
}

// Function that returns Book by value (may trigger RVO or copy constructor)
Book getSampleBook() {
    Book temp("Sample Book", 100);
    return temp; // With C++17 and above: Guaranteed copy elision
}

int main() {
    std::cout << "--- Creating book1 ---\n";
    Book book1("C++ Fundamentals", 300);

    std::cout << "\n--- Creating book2 by copy constructor ---\n";
    Book book2 = book1; // Triggers copy constructor

    std::cout << "\n--- Creating book3 and assigning from book1 ---\n";
    Book book3("Empty", 0);
    book3 = book1; // Triggers copy assignment

    std::cout << "\n--- Passing book1 to function by value ---\n";
    readBook(book1); // Triggers copy constructor

    std::cout << "\n--- Getting book from function ---\n";
    Book book4 = getSampleBook(); // May or may not trigger copy constructor depending on optimization

    std::cout << "\n--- Final Book4 state ---\n";
    book4.print();

    return 0;
}
