#include <iostream>
#include "GWBManager.h"

int main() {
    GWBManager manager(10, 10, 10);
    manager.deposit(2, 0, 0); //simple deposit
    manager.printStatement("ALL");
    manager.deposit(-1, 0, 0);//failed deposit
    manager.deposit(0, 16, 20); //deposit that requires redistribution

    manager.printStatement("DEPOSIT");
    std::cout << std::endl;

    manager.withdraw(3, 0, 0);//simple withdraw
    manager.withdraw(0, 5, 10); //withdraw with redistribution
    manager.withdraw(1, 100, 100); //withdraw with redistribution
    manager.withdraw(1, 100, 100); //failed withdraw

    manager.printStatement("WITHDRAW");
    std::cout << std::endl;

    manager.deposit(10, 10, 10);

    manager.printStatement("ALL");
    std::cout << std::endl;

    manager.printAnalytics();

    return 0;
}