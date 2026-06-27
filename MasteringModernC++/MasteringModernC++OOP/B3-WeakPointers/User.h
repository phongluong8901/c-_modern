#pragma once
#include <iostream>
#include <memory>
#include <string>
#include <vector>
using namespace std;

class User {
    string name;
    vector<weak_ptr<User>> friends; // weak_ptr to prevent cyclic references
public:
    User(const string& n);
    ~User();
    
    void addFriend(shared_ptr<User> u);
    
    void showFriends() const;
};
