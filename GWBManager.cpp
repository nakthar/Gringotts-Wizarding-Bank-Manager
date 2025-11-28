#include "GWBManager.h"
//This is the parametisized constructor which intializes the GWB object and creates an account
GWBManager::GWBManager(int galleons, int sickles, int knuts) :account(galleons, sickles, knuts) {
    //note: the code above after the ":" symbol signfies that the account constructor is called
    // and initialized with the passed in values.
    // Initialize other attributes inside here.

    //capacity and size are initialized as 4 and 0 respectively
    capacity = 4;
    size = 0;

    //An object for transaction is created which has capacity as its array size
    transactions = new GWBTransaction[capacity];

    //The passed in values are saved as the starting balance for this account
    std::string startingBalance = (std::to_string(galleons)) + " galleons," + (std::to_string(sickles)) + " sickles," + (std::to_string(knuts)) + " knuts";
    //Then the very first transaction is made using that starting balance (with size as zero)
    transactions[size] = GWBTransaction("NEW", "", startingBalance);
    //Size gets increment
    size++;
    //User is informed of the creation of their account and their current balance
    std::cout << "Account created. Your balance is " << account.getAccountBalance() << std::endl;
}
//Is where the passed in values get deposited into the account
void GWBManager::deposit(int galleons, int sickles, int knuts) {
    //Type is initialized as DEPOSIT
    std::string type = "DEPOSIT";
    //And then the function addTransaction is called to create a DEPOSIT transaction
    addTransaction(type, galleons, sickles, knuts);
}
//Is where the passes in values get withdrawn from the account
void GWBManager::withdraw(int galleons, int sickles, int knuts) {
    //Type is initialized as WITHDRAW
    std::string type = "WITHDRAW";
    //And then the function addTransaction is called to create a WITHDRAW transaction
    addTransaction(type, galleons, sickles, knuts);
}
//Is where any and all of the transactions are outputted a print statement based on the passed in user input
void GWBManager::printStatement(std::string type) const {
    //Checks to see if the type matches user input
    if (type == "ALL") {
        //If does then all of the transaction from the array are outputted
        std::cout << "----------------------------------------------------------------------------------------------------" << std::endl;
        std::cout << "  ID        Type                                  Amount                         Closing Balance" << std::endl;
        std::cout << "----------------------------------------------------------------------------------------------------" << std::endl;
        //But it first goes through a for loop
        for (int i = 0; i < size; i++) {
            //And ouputs the id, type, amount and closing balance of each transaction into one single line
            //This here called the id (getter)
            std::cout << std::right << std::setw(4) << transactions[i].getId();
            //This calls the type (getter)
            std::cout << std::right << std::setw(12) << transactions[i].getType();
            //This calls the amount (getter)
            std::cout << std::right << std::setw(40) << transactions[i].getAmount();
            //This calls the closing balance (getter)
            std::cout << std::right << std::setw(40) << transactions[i].getClosingBalance();
            //For space
            std::cout << std::endl;
        }
        std::cout << std::endl;
    }
    //Checks to see if type matches user input
    if (type == "DEPOSIT") {
        std::cout << "----------------------------------------------------------------------------------------------------" << std::endl;
        std::cout << "  ID        Type                                  Amount                         Closing Balance" << std::endl;
        std::cout << "----------------------------------------------------------------------------------------------------" << std::endl;
        //Then it goes through for loop
        for (int i = 0; i < size; i++) {
            //And looks for all transactions with DEPOSIT type
            if (transactions[i].getType() == "DEPOSIT") {
                //And ouputs the id, type, amount and closing balance of each transaction into one single line
            //This here called the id (getter)
                std::cout << std::right << std::setw(4) << transactions[i].getId();
                //This calls the type (getter)
                std::cout << std::right << std::setw(12) << transactions[i].getType();
                //This calls the amount (getter)
                std::cout << std::right << std::setw(40) << transactions[i].getAmount();
                //This calls the closing balance (getter)
                std::cout << std::right << std::setw(40) << transactions[i].getClosingBalance();
                //For space
                std::cout << std::endl;
            }
        }
    }
    //Checks to see if type matches user input
    if (type == "WITHDRAW") {
        std::cout << "----------------------------------------------------------------------------------------------------" << std::endl;
        std::cout << "  ID        Type                                  Amount                         Closing Balance" << std::endl;
        std::cout << "----------------------------------------------------------------------------------------------------" << std::endl;
        //Then it goes through for loop
        for (int i = 0; i < size; i++) {
            //And looks for all transactions with WITHDRAW type
            if (transactions[i].getType() == "WITHDRAW") {
                //And ouputs the id, type, amount and closing balance of each transaction into one single line
            //This here called the id (getter)
                std::cout << std::right << std::setw(4) << transactions[i].getId();
                //This calls the type (getter)
                std::cout << std::right << std::setw(12) << transactions[i].getType();
                //This calls the amount (getter)
                std::cout << std::right << std::setw(40) << transactions[i].getAmount();
                //This calls the closing balance (getter)
                std::cout << std::right << std::setw(40) << transactions[i].getClosingBalance();
                //For space
                std::cout << std::endl;
            }
        }

    }
}
//This is which deletes the entire transaction
GWBManager::~GWBManager() {
    delete[] transactions;
}
//Couts out the number of capacity and size as of currently
void GWBManager::printAnalytics() const {
    std::cout << "-------System Analytics-------" << std::endl;
    //Calls getCapacity to get the capacity value
    std::cout << "Array capacity: " << getCapacity() << std::endl;
    //Calls getSize to get the size value
    std::cout << "Array count: " << getSize() << std::endl;
    std::cout << "------------------------------" << std::endl;
}
//This is the getter for the variable capacity
int GWBManager::getCapacity() const {
    //Returns the current value of capacity
    return capacity;
}
//This is the getter for the variable size
int GWBManager::getSize() const {
    //Returns the current value of size
    return size;
}
//This function is where each of the transaction happens and gets saved in
void GWBManager::addTransaction(std::string type, int galleons, int sickles, int knuts) {
    //The variable amount is created to save the passed in values as galleons, sickles, and knuts
    std::string amount = (std::to_string(galleons)) + " galleons, " + (std::to_string(sickles)) + " sickles, " + (std::to_string(knuts)) + " knuts";
    //The variable closingBalance is created (uninitialized)
    std::string closingBalance;

    //Before any transaction is added, first it is checked if the capacity is reach max limit
    if (size == capacity) {
        //If yes, then the capacity gets updated into a variable called newCapacity
        int newCapacity = capacity * 2;
        //A new transaction object is created, called new Transaction
        GWBTransaction* newTransaction = new GWBTransaction[newCapacity];
        
        //The program then goes through the loops
        for (int i = 0; i < size; i++) {
            //And inside, the newTransaction saves in the values from the old transaction object
            newTransaction[i] = transactions[i];
        }
        //The old transaction is deleted
        delete[] transactions;
        //And then data saved in newTransaction gets passed to it
        transactions = newTransaction;
        //So does the capacity
        capacity = newCapacity;
    }
    //Afterwards, it is first checked if the type matches the passed in string 
    if (type == "DEPOSIT") {
        //If it does then function deposit from GWBAccount gets called and the passed in values get deposited into the account
        //This only happens if account doesn't return false
        if (account.deposit(galleons, sickles, knuts)) {
            //Then closing balance is initalized to the current account balance (in string)
            closingBalance = account.getAccountBalance();
            std::cout << "Deposit successful. Your new balance is " << account.getAccountBalance() << std::endl;
            //And the user is informed of the a succesful deposit along with their current account balance
        }
        //If the account returns a false, the the user is informed of a failed deposit
        else {
            std::cout << "Deposit failed. Invalid currency values" << std::endl;
        }
    }
    //Again, checks if the type matches the passed in string
    else if (type == "WITHDRAW") {
        //If it does then the function withdraw from GWBAccount gets called and the passed in values get deposited into the account
        //Again, this only happens if account doesn't return false
        if (account.withdraw(galleons, sickles, knuts)) {
            //Closing balance is initalized to the current account balance (in string)
            closingBalance = account.getAccountBalance();
            //User is informed of the a succesful withdraw along with their current account balance
            std::cout << "Withdraw successful. Your new balance is " << account.getAccountBalance() << std::endl;
        }
        //If the account returns a false, the the user is informed of a failed withdraw
        else {
            std::cout << "Withdraw failed. Insufficient funds in account." << std::endl;
        }
    }
    //Should the user pass in any other string than WITHDRAW or DEPOSIT, then this line of code gets couted out
    else {
        std::cout << "Invalid Transaction!" << std::endl;
    }
    //And then finally, this if statement checks to see if closingBalance received anything (in case of failed deposit/withdraw) before adding the transaction
    if (!closingBalance.empty()) {
        //The transaction gets adds in its saved values (type, amount, closingBalance) into an empty element
        //Re-learned how to add something to an array from AI ---------------------
        transactions[size] = GWBTransaction(type, amount, closingBalance);
        //Then size is increment so when another transaction happens, then that one is also saved into an empty element
        size++;
        //AI ends here ------------------------
    }
};
