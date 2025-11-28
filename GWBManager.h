#ifndef GWBMANAGER_H
#define GWBMANAGER_H

#include <iomanip>
#include "GWBAccount.h"
#include "GWBTransaction.h"
#include <string>

class GWBManager {
private:
    GWBAccount account;
    GWBTransaction* transactions;
    //These two variables are for the capacity and size of the transactions array
    int capacity;
    int size;

public:
    //A parameterized constructor that initializes a GWBAccount object with the passed in values as the initial balance
    GWBManager(int galleons, int sickles, int knuts);
    //Deposits the new passed in values to the account and adds a new DEPOSIT transaction 
    void deposit(int galleons, int sickles, int knuts);
    //Withdraw the new passed in values from the account and adds a new WITHDRAW transaction
    void withdraw(int galleons, int sickles, int knuts);
    //Prints out statement of any transaction made in the account
    void printStatement(std::string type) const;
    //Deletes the account and transaction - destroyer
    ~GWBManager();
    //Outputs the number of capacity of size up to this point
    void printAnalytics() const;
    //This is the getter for the variable called capacity
    int getCapacity() const;
    //This is the getter for size
    int getSize() const;
    //This is where capacity resize, deposit and withdraw transaction happens
    void addTransaction(std::string type, int galleons, int sickles, int knuts);
};

#endif //GWBMANAGER_H
