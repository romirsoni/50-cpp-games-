/*
 * Name      : Romir Soni
 * C++ Prog. : 9. Rectangle area using a class
 * Problem   : Accept dimensions and calculate rectangle area using a class.
 * Logic     : setDimensions() stores the entered values in the object and area()
 *             returns length * breadth.
 */
#include <iostream>
using namespace std;

class Rectangle
{
private:
    float length, breadth;

public:
    void setDimensions(float l, float b)
    {
        length = l;
        breadth = b;
    }

    float area()
    {
        return length * breadth;
    }
};

int main()
{
    Rectangle r;
    float l, b;

    cout << "Enter length and breadth: ";
    cin >> l >> b;

    r.setDimensions(l, b);
    cout << "Area = " << r.area() << endl;
    return 0;
}
