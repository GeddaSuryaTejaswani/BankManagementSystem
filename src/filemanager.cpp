#include "../include/FileManager.h"
#include <fstream>

using namespace std;

void FileManager::saveAccounts(const vector<BankAccount>& accounts) {

    ofstream file("data/accounts.txt");

    file << accounts.size() << endl;

    for (const auto& acc : accounts) {
        file << acc.getAccountNumber() << endl;
        file << acc.getName() << endl;
        file << acc.getBalance() << endl;
    }

    file.close();
}

void FileManager::loadAccounts(vector<BankAccount>& accounts) {

    ifstream file("data/accounts.txt");

    if (!file)
        return;

    int count = 0;

    if (!(file >> count))
        return;

    file.ignore();

    for (int i = 0; i < count; i++) {

        int accNo;
        string name;
        double balance;

        if (!(file >> accNo))
            break;

        file.ignore();

        getline(file, name);

        if (!(file >> balance))
            break;

        file.ignore();

        BankAccount acc;
        acc.setData(accNo, name, balance);

        accounts.push_back(acc);
    }

    file.close();
}