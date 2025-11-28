#ifndef GWBTRANSACTION_H
#define GWBTRANSACTION_H

#include <iostream>

class GWBTransaction {
private:
    //These are the private variables
    int id;
    std::string type;
    std::string amount;
    std::string closingBalance;
    static int ID_CTR;

public:
    //Initializes the passed in values to the properties of the class
    GWBTransaction(); //empty constructor initial to default values.
    //Assigns passed in values to the properties of the class
    GWBTransaction(std::string type, std::string amount, std::string closingBalance);

    //This is the getter for the variable called id
    int getId();
    //This is the getter for the variable called type
    std::string getType();
    //Getter for the variable called amount
    std::string getAmount();
    //Getter for the variable called closingBalance
    std::string getClosingBalance();
};



#endif //GWBTRANSACTION_H