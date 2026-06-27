#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream reader("log.txt");

    if (!reader) {
        cerr << "Failed to open file for reading!" << endl;
        return 1;
    }

    string word;
    cout << "Reading words from the file:\n";
    while (reader >> word) {
        cout << word << endl;
    }
    cout << endl;

    reader.close();
    return 0;
}


