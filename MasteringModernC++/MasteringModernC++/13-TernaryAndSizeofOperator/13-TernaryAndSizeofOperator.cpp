#include <iostream>
using namespace std;

int main() {
    // ======== TERNARY OPERATOR EXAMPLES ========

    int x = 5, y = 10;

    // Example 1: Find the minimum of two numbers using ternary operator
    int min = (x < y) ? x : y;
    cout << "Minimum of x and y is: " << min << endl;

    // Example 2: Check if a number is even or odd using ternary operator
    int number = 7;
    string result = (number % 2 == 0) ? "Even" : "Odd";
    cout << number << " is " << result << endl;

    // ======== SIZEOF OPERATOR EXAMPLES ========

    // Example 1: Using sizeof with data types
    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
    cout << "Size of float: " << sizeof(float) << " bytes" << endl;
    cout << "Size of double: " << sizeof(double) << " bytes" << endl;
    cout << "Size of char: " << sizeof(char) << " bytes" << endl;

    // Example 2: Using sizeof with variables and arrays
    int arr[10];
    cout << "Size of arr (total array): " << sizeof(arr) << " bytes" << endl;
    cout << "Size of arr[0] (first element): " << sizeof(arr[0]) << " bytes" << endl;
    cout << "Number of elements in arr: " << sizeof(arr) / sizeof(arr[0]) << endl;

    return 0;
}
