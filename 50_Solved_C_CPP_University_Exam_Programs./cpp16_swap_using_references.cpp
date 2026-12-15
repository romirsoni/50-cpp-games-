/*
 * Name      : Romir Soni
 * C++ Prog. : 16. Function to swap two values using references
 * Problem   : Swap two integer values using reference parameters.
 * Logic     : int &x and int &y are aliases of a and b, so changing them inside the
 *             function changes the original variables.
 */
#include <iostream>
using namespace std;

void swapValues(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;
}

int main()
{
    int a = 10, b = 20;
    swapValues(a, b);
    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}
