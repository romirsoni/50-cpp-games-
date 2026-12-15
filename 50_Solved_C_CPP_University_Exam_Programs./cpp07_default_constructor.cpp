/*
 * Name      : Romir Soni
 * C++ Prog. : 7. Default constructor
 * Problem   : Use a default constructor to initialize a rectangle.
 * Logic     : A default constructor has no parameters. It sets length = 5 and breadth =
 *             3, so the area is 15.
 */
#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length, breadth;

public:
    Rectangle()
    {
        length = 5;
        breadth = 3;
    }

    void displayArea()
    {
        cout << "Area = " << length * breadth << endl;
    }
};

int main()
{
    Rectangle r;
    r.displayArea();
    return 0;
}
