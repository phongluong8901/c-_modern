#include "Distance.h"

int main() {
    // Distance d1 = 100;  // Error: Implicit conversion is not allowed
    Distance d2(100);      // Direct initialization is allowed

    d2.show();

    return 0;
}
