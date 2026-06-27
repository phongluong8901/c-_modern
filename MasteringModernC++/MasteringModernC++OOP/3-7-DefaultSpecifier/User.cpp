#include "User.h"
#include <iostream>
using namespace std;

User::User(const string& name) : username(name) {}

void User::display() const {
    cout << "User: " << username << endl;
}
