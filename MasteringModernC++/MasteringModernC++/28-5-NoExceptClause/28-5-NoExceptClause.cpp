#include <iostream>
using namespace std;

void alwaysSafe() noexcept {
    cout << "This function guarantees no exception." << endl;
}

void riskyFunction() {
    throw runtime_error("Something went wrong!");
}

int main() {
    alwaysSafe();

    try {
        riskyFunction();
    }
    catch (const exception& e) {     
        cout << "Caught: " << e.what() << endl;
    }

    return 0;
}


