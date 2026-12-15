/*
 * Name      : Romir Soni
 * C++ Prog. : 6. Constructor to initialize values
 * Problem   : Initialize student roll number and name through a parameterized
 *             constructor.
 * Logic     : The constructor has the same name as the class and runs when the object
 *             is created. It copies its parameters into the private members.
 */
#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;

public:
    Student(int r, string n)
    {
        rollNo = r;
        name = n;
    }

    void display()
    {
        cout << rollNo << " " << name << endl;
    }
};

int main()
{
    Student s(102, "Romir Soni");
    s.display();
    return 0;
}
