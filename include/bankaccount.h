#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    int accountNumber;
    string name;
    double balance;

public:
    BankAccount();

    void createAccount();
    void showAccount() const;

    int getAccountNumber() const;
    string getName() const;
    double getBalance() const;

    void deposit(double amount);
    bool withdraw(double amount);

    void setData(int accNo, string customerName, double bal);
};

#endif