#include <iostream>
#include <stdexcept>
using namespace std;

double safeSqrt(double x) {
    if (x < 0)
        throw invalid_argument("Square root of a negative number is not allowed.");
    return sqrt(x);
}

int main() {
    try {
        double result = safeSqrt(-9.0);
        cout << "Square root: " << result << endl;
    }
    catch (const invalid_argument& e) {
        cout << "Caught exception: " << e.what() << endl;
    }

    return 0;
}

