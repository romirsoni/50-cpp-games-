/*
 * Name      : Romir Soni
 * C++ Prog. : 2. Read two numbers and find their sum
 * Problem   : Accept two numbers and display their sum.
 * Logic     : cin reads a and b, and cout displays a + b.
 */
#include <iostream>
using namespace std;

int main()
{
    int a, b, sum;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    sum = a + b;
    cout << "Sum = " << sum << endl;
    return 0;
}
