#include "BankAccount.h"
#include <iostream>
using namespace std;

// Constructor using initialization list
BankAccount::BankAccount(const std::string& name, double initialBalance)
    : accountHolder{ name }, balance{ initialBalance } {
}

// Deposit function
void BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
    }
}

// Withdraw function
void BankAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
    }
}

// Getter function
double BankAccount::getBalance() const {
    return balance;
}

// Display function
void BankAccount::display() const {
    cout << "Account Holder: " << accountHolder << endl;
    cout << "Balance: $" << balance << endl;
}


