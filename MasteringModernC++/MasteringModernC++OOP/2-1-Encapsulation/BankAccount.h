#pragma once
#include <string>

class BankAccount
{
private:
    std::string accountHolder;
    double balance = 0.0; // Default member initializer

public:
    // Constructor
    BankAccount(const std::string& name, double initialBalance);

    // Setter function to deposit money
    void deposit(double amount);

    // Setter function to withdraw money
    void withdraw(double amount);

    // Getter function to get balance
    double getBalance() const;

    // Display function
    void display() const;

};

