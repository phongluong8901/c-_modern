#include "BankAccount.h"
#include <iostream>
using namespace std;

void BankAccount::showInfo() {
    // Capture 'this' to access members
    auto info = [this]() {
        cout << "Account Holder: " << owner << ", Balance: $" << balance << endl;
        };
    info();
}

void BankAccount::deposit(double amount) {
    // Capture 'this' to modify balance
    auto addMoney = [this, amount]() {
        balance += amount;
        cout << amount << " deposited. New Balance: $" << balance << endl;
        };
    addMoney();
}

