#include <iostream>
#include <utility>   // for std::pair, std::make_pair
#include <string>
using namespace std;

int main() {
    // 1. Direct Initialization of a pair
    pair<string, double> product("Laptop", 79999.99);
    cout << "Product: " << product.first
        << ", Price: " << product.second << endl;

    // 2. Using std::make_pair()
    auto employee = make_pair(string("E1234"), 5.5); // ID and years of experience
    cout << "Employee ID: " << employee.first
        << ", Experience: " << employee.second << " years" << endl;

    // 3. Modifying values in a pair
    product.first = "Gaming Laptop";
    product.second = 99999.99;
    cout << "\nModified Product: " << product.first
        << ", New Price: " << product.second << endl;

    // 4. Comparing pairs (lexicographical order)
    pair<int, int> scoreA(85, 90);  // (math, science)
    pair<int, int> scoreB(85, 92);
    cout << boolalpha;
    cout << "\nAre scores equal? " << (scoreA == scoreB) << endl;
    cout << "Is scoreA < scoreB? " << (scoreA < scoreB) << endl;

    // 5. Swapping pairs
    pair<string, string> city1("Paris", "France");
    pair<string, string> city2("Tokyo", "Japan");
    cout << "\nBefore swap:\nCity1: " << city1.first << ", " << city1.second
        << "\nCity2: " << city2.first << ", " << city2.second << endl;

    city1.swap(city2);
    cout << "\nAfter swap:\nCity1: " << city1.first << ", " << city1.second
        << "\nCity2: " << city2.first << ", " << city2.second << endl;

    return 0;
}
