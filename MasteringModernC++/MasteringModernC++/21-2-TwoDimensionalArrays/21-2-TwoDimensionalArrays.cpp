#include <iostream>
using namespace std;

int main() {
    // Creating and initializing a 2D array using uniform initializer
    int matrix[3][4]{
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    // Displaying the matrix row-wise
    cout << "Row-wise Iteration:" << endl;
    for (int row = 0; row < 3; ++row) {
        for (int col = 0; col < 4; ++col) {
            cout << matrix[row][col] << " ";
        }
        cout << endl;
    }

    // Displaying the matrix column-wise
    cout << "\nColumn-wise Iteration:" << endl;
    for (int col = 0; col < 4; ++col) {
        for (int row = 0; row < 3; ++row) {
            cout << matrix[row][col] << " ";
        }
        cout << endl;
    }

    return 0;
}


