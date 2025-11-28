#ifndef GWBACCOUNT_H
#define GWBACCOUNT_H

#include <iostream>
#include <string>

class GWBAccount {
private:
    int galleons;
    int sickles;
    int knuts;

public:
    //Assigns passed in values to the properties of the class
    GWBAccount(int galleons, int sickles, int knuts);
    //Prints out the current balance of the account
    std::string getAccountBalance() const;
    //Adds in the deposited valued into the account
    bool deposit(int galleons, int sickles, int knuts);
    //Withdraw the inputted amount requested from the account
    bool withdraw(int galleons, int sickles, int knuts);
    //This is the getter for the currency called galleons
    int getGalleons();
    //This is the getter for the currenct called sickles
    int getSickles();
    //This is the getter for the currency called knuts
    int getKnuts();
    //This is where the account balance gets updated and placed in
    int currentBalance() const;
    //This redistributes each of the currency after a transaction
    void redistributeCurrency();
};



#endif //GWBACCOUNT_H

