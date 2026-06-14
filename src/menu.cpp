#include "../include/Menu.h"
#include "../include/BankAccount.h"
#include "../include/FileManager.h"

#include <iostream>
#include <vector>

using namespace std;

vector<BankAccount> accounts;

int findAccount(int accountNumber) {

    for (int i = 0; i < accounts.size(); i++) {
        if (accounts[i].getAccountNumber() == accountNumber)
            return i;
    }

    return -1;
}

void Menu::run() {

    FileManager::loadAccounts(accounts);

    int choice;

    do {

        cout << "\n================================";
        cout << "\n   BANK MANAGEMENT SYSTEM";
        cout << "\n================================";
        cout << "\n1. Create Account";
        cout << "\n2. Deposit Money";
        cout << "\n3. Withdraw Money";
        cout << "\n4. Check Balance";
        cout << "\n5. View Account";
        cout << "\n6. Exit";
        cout << "\n\nEnter Choice: ";

        cin >> choice;

        switch (choice) {

        case 1: {

            BankAccount acc;

            acc.createAccount();

            if (findAccount(acc.getAccountNumber()) != -1) {
                cout << "\nAccount already exists!\n";
                break;
            }

            accounts.push_back(acc);

            FileManager::saveAccounts(accounts);

            cout << "\nAccount Created Successfully!\n";
            break;
        }

        case 2: {

            int accNo;
            double amount;

            cout << "Enter Account Number: ";
            cin >> accNo;

            int index = findAccount(accNo);

            if (index == -1) {
                cout << "Account Not Found!\n";
                break;
            }

            cout << "Enter Amount: ";
            cin >> amount;

            accounts[index].deposit(amount);

            FileManager::saveAccounts(accounts);

            cout << "Deposit Successful!\n";

            break;
        }

        case 3: {

            int accNo;
            double amount;

            cout << "Enter Account Number: ";
            cin >> accNo;

            int index = findAccount(accNo);

            if (index == -1) {
                cout << "Account Not Found!\n";
                break;
            }

            cout << "Enter Amount: ";
            cin >> amount;

            if (accounts[index].withdraw(amount)) {

                FileManager::saveAccounts(accounts);

                cout << "Withdrawal Successful!\n";
            }
            else {
                cout << "Insufficient Balance!\n";
            }

            break;
        }

        case 4: {

            int accNo;

            cout << "Enter Account Number: ";
            cin >> accNo;

            int index = findAccount(accNo);

            if (index == -1) {
                cout << "Account Not Found!\n";
                break;
            }

            cout << "\nCurrent Balance: "
                 << accounts[index].getBalance()
                 << endl;

            break;
        }

        case 5: {

            int accNo;

            cout << "Enter Account Number: ";
            cin >> accNo;

            int index = findAccount(accNo);

            if (index == -1) {
                cout << "Account Not Found!\n";
                break;
            }

            accounts[index].showAccount();

            break;
        }

        case 6:

            FileManager::saveAccounts(accounts);

            cout << "\nThank You For Using The System!\n";
            break;

        default:

            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);
}