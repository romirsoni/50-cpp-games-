/*
 * Name      : Romir Soni
 * C++ Prog. : 24. Find largest element in an array
 * Problem   : Find the maximum among array elements.
 * Logic     : Assume the first element is the largest and update it when a bigger value
 *             is found in the loop.
 */
#include <iostream>
using namespace std;

int main()
{
    int a[5] = {12, 5, 28, 9, 17};
    int largest = a[0];

    for (int i = 1; i < 5; i++)
        if (a[i] > largest)
            largest = a[i];

    cout << "Largest = " << largest << endl;
    return 0;
}
