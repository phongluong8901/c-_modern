#include <iostream>
#include <tuple>
#include <string>
using namespace std;

int main() {
    // 1. Creating a tuple with make_tuple
    auto book = make_tuple("C++ Primer", "Lippman", 59.99);

    cout << "Book Details:" << endl;
    cout << "Title: " << get<0>(book) << endl;
    cout << "Author: " << get<1>(book) << endl;
    cout << "Price: $" << get<2>(book) << endl;

    // 2. Modifying tuple values
    get<2>(book) = 49.99; // apply discount
    cout << "\nAfter Discount:" << endl;
    cout << "Price: $" << get<2>(book) << endl;

    // 3. Using tie() to unpack values
    string title, author;
    double price;
    tie(title, author, price) = book;

    cout << "\nUnpacked Book Info:" << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Price: $" << price << endl;

    // 4. Tuple size and comparison
    tuple<int, string> student1(101, "Alice");
    tuple<int, string> student2(102, "Bob");

    cout << "\nTuple size of student1: "
        << tuple_size<decltype(student1)>::value << endl;

    cout << boolalpha; // print true/false instead of 1/0
    cout << "student1 == student2? " << (student1 == student2) << endl;
    cout << "student1 < student2? " << (student1 < student2) << endl;

    // 5. Swapping tuples
    cout << "\nBefore swap:" << endl;
    cout << "student1: " << get<0>(student1) << ", " << get<1>(student1) << endl;
    cout << "student2: " << get<0>(student2) << ", " << get<1>(student2) << endl;

    swap(student1, student2);

    cout << "\nAfter swap:" << endl;
    cout << "student1: " << get<0>(student1) << ", " << get<1>(student1) << endl;
    cout << "student2: " << get<0>(student2) << ", " << get<1>(student2) << endl;

    return 0;
}

