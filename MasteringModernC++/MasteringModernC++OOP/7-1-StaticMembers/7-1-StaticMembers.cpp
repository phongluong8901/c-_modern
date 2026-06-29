#include "LibraryBook.h"
#include "Config.h"

#include <iostream>

int main()
{
    // Access static members without creating any objects
    std::cout << "Next Book ID will be: " << LibraryBook::getNextAvailableId() << std::endl;

    // Creating book objects
    LibraryBook b1("C++ Programming");
    LibraryBook b2("Data Structures");
    LibraryBook b3("Algorithms");

    // Display book details
    b1.printDetails();
    b2.printDetails();
    b3.printDetails();

    // Access static function again after object creation
    std::cout << "Next Book ID will be: " << LibraryBook::getNextAvailableId()
              << std::endl;

    // Access inline static members (C++17 feature)
    std::cout << std::endl
              << "** Inline Static Demo **" << std::endl;
    Config::showConfig();

    // Change inline static values
    Config::libraryName = "City Digital Library";
    Config::maxBorrowDays = 21;

    std::cout << "\nUpdated Configuration:\n";
    Config::showConfig();

    return 0;
}

// Next Book ID will be: 1000
// Book ID: 1000, Title: C++ Programming
// Book ID: 1001, Title: Data Structures
// Book ID: 1002, Title: Algorithms
// Next Book ID will be: 1003

// ** Inline Static Demo **
// Library Name: Central Library
// Max Borrow Days: 14

// Updated Configuration:
// Library Name: City Digital Library
// Max Borrow Days: 21