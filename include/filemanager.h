#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <vector>
#include "BankAccount.h"

class FileManager {
public:
    static void saveAccounts(const vector<BankAccount>& accounts);
    static void loadAccounts(vector<BankAccount>& accounts);
};

#endif