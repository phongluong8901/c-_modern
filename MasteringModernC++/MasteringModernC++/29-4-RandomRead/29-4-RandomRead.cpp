#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Product {
    int id;
    char name[50]; // Fixed-size array for binary compatibility
    float price;
};

int main() {
    fstream file;
    string filename = "products.dat";

    // Open file for binary write
    file.open(filename, ios::out | ios::binary);
    if (!file) {
        cerr << "Error: Could not open file for writing." << endl;
        return 1;
    }

    cout << "Enter product details. Enter ID -1 to stop." << endl;

    while (true) {
        Product p;
        cout << "Enter Product ID: ";
        cin >> p.id;

        if (p.id == -1) {
            break;
        }

        cout << "Enter Product Name: ";
        cin.ignore(); // Clear newline from buffer
        cin.getline(p.name, 50);

        cout << "Enter Product Price: ";
        cin >> p.price;

        // Write the structure to file
        file.write(reinterpret_cast<char*>(&p), sizeof(Product));
        if (!file) {
            cerr << "Error: Write operation failed." << endl;
            file.close();
            return 1;
        }
    }

    file.close();
    cout << "Data writing completed and file closed successfully." << endl;

    // Open file for binary read
    file.open(filename, ios::in | ios::binary);
    if (!file) {
        cerr << "Error: Could not open file for reading." << endl;
        return 1;
    }

    while (true) {
        int recordNumber;
        cout << "\nEnter record number to access (starting from 0), or -1 to exit: ";
        cin >> recordNumber;

        if (recordNumber == -1) {
            break;
        }

        // Calculate position using record number
        file.seekg(recordNumber * sizeof(Product), ios::beg);
        if (!file) {
            cerr << "Error: Seek operation failed." << endl;
            file.clear(); // Clear error flags to allow further operations
            continue;
        }

        Product p;

        file.read(reinterpret_cast<char*>(&p), sizeof(Product));
        if (!file) {
            cerr << "Error: Failed to read the record. It may not exist." << endl;
            file.clear(); // Clear error flags to allow further operations
            continue;
        }

        cout << "\nProduct Details:" << endl;
        cout << "ID: " << p.id << endl;
        cout << "Name: " << p.name << endl;
        cout << "Price: " << p.price << endl;
    }

    file.close();
    cout << "File closed successfully. Exiting program." << endl;

    return 0;
}

