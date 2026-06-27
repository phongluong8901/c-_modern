#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5; // Define array size using a constant
    int numbers[SIZE];  // Declare an array of 5 integers

    // Populate the array using a for loop
    for (int i = 0; i < SIZE; i++) {
        numbers[i] = (i + 1) * 10; // Assign values: 10, 20, 30, ...
    }

    // Display the array using a traditional for loop
    cout << "Array elements using traditional for loop:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "numbers[" << i << "] = " << numbers[i] << endl;
    }

    // Display the array using a range-based for loop
    cout << "\nArray elements using range-based for loop:\n";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}

