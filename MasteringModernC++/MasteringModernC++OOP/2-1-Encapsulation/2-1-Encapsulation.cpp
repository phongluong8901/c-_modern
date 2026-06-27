#include <iostream>
#include "BankAccount.h"
using namespace std;

int main() {
    // Create a BankAccount object using uniform initialization
    BankAccount account{ "John Doe", 1000.0 };

    // Deposit money
    account.deposit(500.0);

    // Withdraw money
    account.withdraw(200.0);

    // Display account details
    account.display();

    // Using getter to display balance
    cout << "Current Balance: $" << account.getBalance() << endl;

    // Direct access not allowed
    // account.balance = 5000.0;  // This will cause a compile error

    return 0;
}

