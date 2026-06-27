#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("log.txt");

    if (file.fail()) {
        cerr << "Error: File not found or could not be opened." << endl;
        return 1;
    }

    string data;
    while (!file.eof()) {
        file >> data;
        if (file.bad()) {
            cerr << "Critical I/O error!" << endl;
            break;
        }
        cout << data << endl;
    }

    file.close();
    return 0;
}


