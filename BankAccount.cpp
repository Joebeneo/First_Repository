#include "BankAccount.h"
#include <iostream>
#include <iomanip>
#include <stdexcept>

BankAccount::BankAccount(const std::string& owner, int accountNumber, double initialBalance)
    : owner(owner), accountNumber(accountNumber), balance(initialBalance) {}

void BankAccount::deposit(double amount) {
    if (amount <= 0)
        throw std::invalid_argument("Deposit amount must be positive");
    balance += amount;
    std::cout << "Deposited $" << std::fixed << std::setprecision(2) << amount << "\n";
}

void BankAccount::withdraw(double amount) {
    if (amount <= 0)
        throw std::invalid_argument("Withdrawal amount must be positive");
    if (amount > balance)
        throw std::runtime_error("Insufficient funds");
    balance -= amount;
    std::cout << "Withdrew $" << std::fixed << std::setprecision(2) << amount << "\n";
}

double      BankAccount::getBalance() const       { return balance; }
std::string BankAccount::getOwner() const         { return owner; }
int         BankAccount::getAccountNumber() const { return accountNumber; }

void BankAccount::display() const {
    std::cout << "Account #" << accountNumber << " | " << owner
              << " | Balance: $" << std::fixed << std::setprecision(2) << balance << "\n";
}
