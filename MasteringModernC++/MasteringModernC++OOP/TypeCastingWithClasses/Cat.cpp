#include "Cat.h"
#include <iostream>
using namespace std;

void Cat::speak() const { 
	cout << "Cat meows" << endl; 
}

void Cat::climb() const { 
	cout << "Cat is climbing the tree" << endl; 
}