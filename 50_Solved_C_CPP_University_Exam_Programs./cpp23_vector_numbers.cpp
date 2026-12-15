/*
 * Name      : Romir Soni
 * C++ Prog. : 23. Vector - store and display numbers
 * Problem   : Use a vector to store a flexible list of integers.
 * Logic     : push_back() adds values at the end of the vector and the range-based for
 *             loop displays them.
 */
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> numbers;
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);

    for (int value : numbers)
        cout << value << " ";
    cout << endl;
    return 0;
}
