#pragma once
#include <string>
using namespace std;

// A sample class to demonstrate capturing `this`
class BankAccount {
private:
    string owner;
    double balance;

public:
    BankAccount(string name, double initial) : owner(name), balance(initial) {}

    void showInfo();

    void deposit(double amount);
};

