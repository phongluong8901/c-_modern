// 01-FirstProgram.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Utility.h"
using namespace std;

int main()
{
    int sum = 0;
    int product = 0;

    sum = sumOf(10, 20);
    product = productOf(20, 15);

    cout << "Sum of 10 & 20 is " << sum << endl;
    cout << "Product of 20 & 15 is " << product << endl;

    return 0;
}

