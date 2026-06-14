#include "../include/BankAccount.h"

BankAccount::BankAccount() {
    accountNumber = 0;
    balance = 0;
}

void BankAccount::createAccount() {
    cout << "Enter Account Number: ";
    cin >> accountNumber;

    cin.ignore();

    cout << "Enter Customer Name: ";
    getline(cin, name);

    cout << "Enter Initial Balance: ";
    cin >> balance;
}

void BankAccount::showAccount() const {
    cout << "\n----------------------";
    cout << "\nAccount Number : " << accountNumber;
    cout << "\nCustomer Name  : " << name;
    cout << "\nBalance        : " << balance;
    cout << "\n----------------------\n";
}

int BankAccount::getAccountNumber() const {
    return accountNumber;
}

string BankAccount::getName() const {
    return name;
}

double BankAccount::getBalance() const {
    return balance;
}

void BankAccount::deposit(double amount) {
    balance += amount;
}

bool BankAccount::withdraw(double amount) {
    if (amount > balance)
        return false;

    balance -= amount;
    return true;
}

void BankAccount::setData(int accNo, string customerName, double bal) {
    accountNumber = accNo;
    name = customerName;
    balance = bal;
}