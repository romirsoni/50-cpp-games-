/*
 * Name      : Romir Soni
 * C++ Prog. : 17. Array of objects
 * Problem   : Store and display details of two students using an array of objects.
 * Logic     : Student s[2] creates two objects. Each is accessed by its index and the
 *             loop calls display() on both.
 */
#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo, marks;

    void display()
    {
        cout << rollNo << " " << marks << endl;
    }
};

int main()
{
    Student s[2];
    s[0].rollNo = 1;
    s[0].marks = 80;
    s[1].rollNo = 2;
    s[1].marks = 92;

    for (int i = 0; i < 2; i++)
        s[i].display();
    return 0;
}
