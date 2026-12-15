/*
 * Name      : Romir Soni
 * C++ Prog. : 5. Private data and public member functions
 * Problem   : Demonstrate data hiding using private balance and public functions.
 * Logic     : balance is private, so main() can change it only through the public
 *             functions. 1000 + 500 = 1500.
 */
#include <iostream>
using namespace std;

class Account
{
private:
    double balance;

public:
    void setOpeningBalance(double amount)
    {
        balance = amount;
    }

    void deposit(double amount)
    {
        if (amount > 0)
            balance += amount;
    }

    void display()
    {
        cout << "Balance = " << balance << endl;
    }
};

int main()
{
    Account a;
    a.setOpeningBalance(1000);
    a.deposit(500);
    a.display();
    return 0;
}
