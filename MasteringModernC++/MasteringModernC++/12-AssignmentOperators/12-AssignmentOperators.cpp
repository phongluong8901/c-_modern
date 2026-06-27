#include <iostream>
using namespace std;

int main() {
    int x = 10, y = 4;

    cout << "Initial values => x: " << x << ", y: " << y << endl;

    x -= y;  // x = x - y => 10 - 4 = 6
    cout << "After x -= y: " << x << endl;

    x %= 4;  // x = x % 4 => 6 % 4 = 2
    cout << "After x %= 4: " << x << endl;

    x <<= 2; // x = x << 2 => 2 shifted left by 2 bits = 8
    cout << "After x <<= 2: " << x << endl;

    x |= 1;  // x = x | 1 => 8 OR 1 = 9
    cout << "After x |= 1: " << x << endl;

    x ^= 3;  // x = x ^ 3 => 9 XOR 3 = 10
    cout << "After x ^= 3: " << x << endl;

    return 0;
}
