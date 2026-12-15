/*
 * Name      : Romir Soni
 * C++ Prog. : 19. Find factorial using recursion
 * Problem   : Calculate factorial by a function that calls itself.
 * Logic     : factorial(n) returns n * factorial(n - 1). The base case n <= 1 returns 1
 *             and stops the recursion.
 */
#include <iostream>
using namespace std;

int factorial(int n)
{
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

int main()
{
    cout << "Factorial = " << factorial(5) << endl;
    return 0;
}
