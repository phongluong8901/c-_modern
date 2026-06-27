#include <iostream>
#include <string>
#include <vector>
#include "BankAccount.h"
using namespace std;


int main() {
    // 1. Capture by Value
    int a = 42;
    auto byValue = [a]() {
        cout << "[By Value] a = " << a << endl;
        };
    a = 100; // changing the original variable
    byValue(); // Still prints 42

    cout << "-----------------------------\n";

    // 2. Capture by Reference
    int b = 10;
    auto byReference = [&b]() {
        b += 5;
        cout << "[By Reference] b inside lambda = " << b << endl;
        };
    byReference();
    cout << "[By Reference] b outside lambda = " << b << endl;

    cout << "-----------------------------\n";

    // 3. Capture Everything
    int x = 3, y = 7;
    auto allByValue = [=]() {
        cout << "[Capture All by Value] x + y = " << x + y << endl;
        };

    auto allByReference = [&]() {
        x++;
        y += 2;
        cout << "[Capture All by Reference] x + y = " << x + y << endl;
        };

    allByValue();     // uses original values
    allByReference(); // modifies x and y
    cout << "[Outside Lambda] x = " << x << ", y = " << y << endl;

    cout << "-----------------------------\n";

    // 4. Mutable Lambda
    int m = 50;
    auto mutableLambda = [m]() mutable {
        m += 25; // allowed because of mutable
        cout << "[Mutable Lambda] Modified copy of m = " << m << endl;
        };
    mutableLambda();
    cout << "[Outside Lambda] Original m = " << m << endl;

    cout << "-----------------------------\n";

    // 5. Capturing `this` pointer
    BankAccount acc("John Doe", 500.0);
    acc.showInfo();
    acc.deposit(200.0);

    return 0;
}
