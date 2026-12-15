/*
 * Name      : Romir Soni
 * C++ Prog. : 18. Static data member to count objects
 * Problem   : Use a static data member to count how many objects have been created.
 * Logic     : A static member is shared by all objects. It is defined outside the class
 *             and increased by the constructor each time an object is created.
 */
#include <iostream>
using namespace std;

class Demo
{
public:
    static int count;

    Demo()
    {
        count++;
    }
};

int Demo::count = 0;

int main()
{
    Demo a, b, c;
    cout << "Objects created = " << Demo::count << endl;
    return 0;
}
