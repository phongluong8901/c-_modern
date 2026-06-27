#include "Dog.h"
#include <iostream>
using namespace std;

void Dog::speak() const {
	cout << "Dog barks" << endl;
}

void Dog::fetch() const {
	cout << "Dog is fetching the ball" << endl;
}