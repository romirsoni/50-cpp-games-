/*
 * Name      : Romir Soni
 * C++ Prog. : 13. Operator overloading - add complex numbers
 * Problem   : Overload + to add two complex-number objects.
 * Logic     : operator+ adds the real parts and the imaginary parts and returns a new
 *             Complex object. (3 + 2i) + (4 + 5i) = 7 + 7i.
 */
#include <iostream>
using namespace std;

class Complex
{
private:
    int real, imag;

public:
    Complex(int r = 0, int i = 0)
    {
        real = r;
        imag = i;
    }

    Complex operator+(Complex c)
    {
        return Complex(real + c.real, imag + c.imag);
    }

    void display()
    {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main()
{
    Complex c1(3, 2), c2(4, 5);
    Complex c3 = c1 + c2;
    c3.display();
    return 0;
}
