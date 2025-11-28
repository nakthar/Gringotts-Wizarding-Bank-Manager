#include "GWBTransaction.h"

int GWBTransaction::ID_CTR = 0;

//Each of the variables are intialized into the default constructor, the int into a value and a string as an empty string
GWBTransaction::GWBTransaction() {
	id = 0;
	type = "";
	amount = "";
	closingBalance = "";
}
//This is where the assigned values for the variable get passed into each of the current object through the parameters
GWBTransaction::GWBTransaction(std::string type, std::string amount, std::string closingBalance) {
	//Except for the id, which is intialized as ID_CTR
	id = ID_CTR++;
	this->type = type;
	this->amount = amount;
	this->closingBalance = closingBalance;
}
//The getter for id
int GWBTransaction::getId() {
	//Returns its current value
	return id;
}
//The getter for the type
std::string GWBTransaction::getType() {
	//Returns a string
	return type;
}
//The getter for amount
std::string GWBTransaction::getAmount() {
	//Returns a string
	return amount;
}
//The getter for closingBalance
std::string GWBTransaction::getClosingBalance() {
	//Returns a string
	return closingBalance;
}
