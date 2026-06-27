#include <iostream>
#include "File.h"

int main() {
    File myFile; // Default constructor automatically opens the file
    myFile.writeData("This is some additional data written to the file.");

    cout << "End of main function." << endl;
    // Destructor will automatically close the file here

    return 0;
}


