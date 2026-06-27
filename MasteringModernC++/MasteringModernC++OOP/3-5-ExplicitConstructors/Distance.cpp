#include "Distance.h"

#include <iostream>
using namespace std;

Distance::Distance(int m) : meters(m)
{
    cout << "Distance: " << meters << " meters" << endl;
}

void Distance::show() const
{
    cout << "Distance: " << meters << " meters" << endl;
}
