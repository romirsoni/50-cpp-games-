/*
 * Name      : Romir Soni
 * C++ Prog. : 12. Function overloading - area of shapes
 * Problem   : Overload calculateArea() for square, rectangle and circle.
 * Logic     : One int means square, two ints mean rectangle and one double means
 *             circle. Writing 2.0 selects the double version.
 */
#include <iostream>
using namespace std;

class Area
{
public:
    int calculateArea(int side)
    {
        return side * side;
    }

    int calculateArea(int l, int b)
    {
        return l * b;
    }

    double calculateArea(double r)
    {
        return 3.14 * r * r;
    }
};

int main()
{
    Area a;
    cout << "Square = " << a.calculateArea(4) << endl;
    cout << "Rectangle = " << a.calculateArea(5, 3) << endl;
    cout << "Circle = " << a.calculateArea(2.0) << endl;
    return 0;
}
