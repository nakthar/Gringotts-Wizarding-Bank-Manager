#include "GWBAccount.h"

//The three parameters (values) are passed in to the current (this->) object of the class
GWBAccount::GWBAccount(int galleons, int sickles, int knuts) {
	//The idea of (this->) was gotten using the aid of AI)
	this->galleons = galleons;
	this->sickles = sickles;
	this->knuts = knuts;
}

//Outputs the currenct balance in the form of galleons, sickles, and knuts
std::string GWBAccount::getAccountBalance() const {
	return (std::to_string(galleons)) + " galleons, " + (std::to_string(sickles)) + " sickles, " + (std::to_string(knuts)) + " knuts";
}

//Inputted values get added into the account
bool GWBAccount::deposit(int galleons, int sickles, int knuts) {
	//Ensures that the inputted values for each currency are negative
	if (galleons < 0 || sickles < 0 || knuts < 0) {
		//Else it will return false and the program stops here for this function
		return false;
	}
	//If it passes, then the inputted values are added into each of the currency
	else {
		this->galleons += galleons;
		this->sickles += sickles;
		this->knuts += knuts;
		//Redistributes the currency
		redistributeCurrency();
		//Returns true and goes back to where this function was called
		return true;
	}
}
//Inputted values gets withdrawn from the account
bool GWBAccount::withdraw(int galleons, int sickles, int knuts) {
	//A variable called amountInKnuts is created to add the user inputted currency as one total knuts 
	int amountInKnuts = (galleons * 29 * 17) + (sickles * 29) + knuts;

	//Checks to see if the user has entered any negative value
	if (galleons < 0 || sickles < 0 || knuts < 0) {
		//Returns false if they did
		return false;
	}
	//Does another check to ensure that amount the user wishes to withdraw is less and the current amount in their balance
	if (amountInKnuts > currentBalance()) {
		//Returns false if yes
		return false;
	}
	//Got the idea of doing a remaining balance from AI -----------------
	//Otherwise, the inputted amount gets withdrawn from the account
	else {
		//Another variable called remainingBalance is created to save the amount remaining after subtracting the current balance with the user inputted values
		int remainingBalance = currentBalance() - amountInKnuts;
		//Of the remaining balance, the following formula is used to distribute the currency into the current object of galleons, sickles, and knuts
		//Here, remaining balance gets converted into galleons by dividing itself with the max amount of sickles mutiplied by knuts
		this->galleons = remainingBalance / (29 * 17);
		//Then remaining balance finds the remainder after the amount converted into galleons
		remainingBalance %= (29 * 17);
		//Using this remainder, the remaining balance then converts it into sickles by dividing itself with the max amount of knuts
		this->sickles = remainingBalance / (29);
		//Then using the remainder of the balance converted into sickles, the remaining currency is assigned into knuts
		this->knuts = remainingBalance % 29;
	//AI ends here ----------------------

		//Afterwards, the function redistributeCurrency() is called to redistribute the currency into proper place
		redistributeCurrency();
		//Returns true and the goes back where the function was called
		return true;
	}
}

//The getter for the currency called galleons
int GWBAccount::getGalleons() { 
	//Returns the value of galleons
	return galleons; 
}
//The getter for the currency called sickles
int GWBAccount::getSickles() {
	//Returns the value of sickles
	return sickles;
}
//The getter for the currency called knuts
int GWBAccount::getKnuts() {
	//Returns the value of knuts
	return knuts;
}
//Where the current balance of the account is saved and updated each time
int GWBAccount::currentBalance() const {
	return (this->galleons * 29 * 17) + (this->sickles * 29) + this->knuts;
}
//Redistribute the currency into rightful place upon being called
void GWBAccount::redistributeCurrency() {
	galleons += (sickles / 17);
	sickles += (knuts / 29);
	knuts %= 29;
	sickles %= 17;
}