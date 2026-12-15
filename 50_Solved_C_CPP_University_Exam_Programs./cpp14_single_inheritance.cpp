/*
 * Name      : Romir Soni
 * C++ Prog. : 14. Single inheritance
 * Problem   : Derive Student from Person and display inherited and derived data.
 * Logic     : Student inherits name from Person and adds its own rollNo, so one Student
 *             object has both.
 */
#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
    string name;
};

class Student : public Person
{
public:
    int rollNo;

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
    }
};

int main()
{
    Student s;
    s.name = "Romir Soni";
    s.rollNo = 11;
    s.display();
    return 0;
}
