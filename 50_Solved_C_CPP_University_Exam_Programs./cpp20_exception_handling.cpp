/*
 * Name      : Romir Soni
 * C++ Prog. : 20. Exception handling for division
 * Problem   : Use try, throw and catch to handle division by zero.
 * Logic     : If the denominator is zero, throw sends it to catch (double), which
 *             prints an error. Otherwise the quotient is displayed.
 */
#include <iostream>
using namespace std;

int main()
{
    double a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try {
        if (b == 0)
            throw b;
        cout << "Result = " << a / b << endl;
    }
    catch (double) {
        cout << "Error: division by zero" << endl;
    }
    return 0;
}
