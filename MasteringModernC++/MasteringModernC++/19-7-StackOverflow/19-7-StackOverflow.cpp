#include <iostream>
using namespace std;

void infiniteRecursion() {
    infiniteRecursion(); // No base case!
}

int main() {
    infiniteRecursion();
    return 0;
}

