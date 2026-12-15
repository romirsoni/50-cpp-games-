/*
 * Name      : Romir Soni
 * C++ Prog. : 8. Destructor demonstration
 * Problem   : Show that a destructor runs when a local object goes out of scope.
 * Logic     : The constructor prints first. The destructor ~Demo() runs automatically
 *             when d goes out of scope at the end of main().
 */
#include <iostream>
using namespace std;

class Demo
{
public:
    Demo()
    {
        cout << "Constructor called" << endl;
    }

    ~Demo()
    {
        cout << "Destructor called" << endl;
    }
};

int main()
{
    Demo d;
    cout << "Inside main" << endl;
    return 0;
}
