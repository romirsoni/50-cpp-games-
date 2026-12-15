/*
 * Name      : Romir Soni
 * C++ Prog. : 10. Bank account deposit and withdrawal
 * Problem   : Create a bank account class that supports deposit, withdrawal and balance
 *             display.
 * Logic     : A deposit must be positive. A withdrawal must be positive and not more
 *             than the balance. 5000 + 1000 - 1500 = 4500.
 */
#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    BankAccount(double opening)
    {
        balance = opening;
    }

    void deposit(double amount)
    {
        if (amount > 0)
            balance += amount;
    }

    void withdraw(double amount)
    {
        if (amount > 0 && amount <= balance)
            balance -= amount;
        else
            cout << "Invalid withdrawal" << endl;
    }

    void showBalance()
    {
        cout << "Balance = " << balance << endl;
    }
};

int main()
{
    BankAccount account(5000);
    account.deposit(1000);
    account.withdraw(1500);
    account.showBalance();
    return 0;
}
