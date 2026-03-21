#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>

class BankAccount {
public:
    BankAccount(const std::string& owner, int accountNumber, double initialBalance = 0.0);

    void deposit(double amount);
    void withdraw(double amount);
    void display() const;

    double      getBalance() const;
    std::string getOwner() const;
    int         getAccountNumber() const;

private:
    std::string owner;
    int         accountNumber;
    double      balance;
};

#endif
