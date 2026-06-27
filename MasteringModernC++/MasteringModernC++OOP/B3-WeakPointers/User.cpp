#include "User.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

User::User(const string& n) : name(n) {
    cout << "User " << name << " created." << endl;
}

User::~User() {
    cout << "User " << name << " destroyed." << endl;
}

void User::addFriend(shared_ptr<User> u) {
    friends.push_back(u); // store as weak_ptr automatically
}

void User::showFriends() const {
    cout << name << "'s friends: ";
    for (auto& f : friends) {
        if (auto sp = f.lock()) { // safely convert weak_ptr to shared_ptr
            cout << sp->name << " ";
        }
        else {
            cout << "[expired] ";
        }
    }
    cout << endl;
}

