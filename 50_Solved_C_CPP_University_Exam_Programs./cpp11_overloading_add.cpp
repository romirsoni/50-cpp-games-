/*
 * Name      : Romir Soni
 * C++ Prog. : 11. Function overloading - add two or three numbers
 * Problem   : Use the same function name to add two or three integers.
 * Logic     : Both functions are named add() but have different numbers of parameters.
 *             The compiler picks the version that matches the arguments.
 */
#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

int main()
{
    Calculator c;
    cout << c.add(4, 5) << endl;
    cout << c.add(4, 5, 6) << endl;
    return 0;
}
