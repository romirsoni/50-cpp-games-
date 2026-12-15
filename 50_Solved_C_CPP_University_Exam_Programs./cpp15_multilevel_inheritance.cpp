/*
 * Name      : Romir Soni
 * C++ Prog. : 15. Multilevel inheritance
 * Problem   : Create Person -> Student -> Result inheritance.
 * Logic     : Student inherits Person, and Result inherits Student. A Result object
 *             therefore has name, rollNo and marks.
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
};

class Result : public Student
{
public:
    int marks;

    void display()
    {
        cout << name << " " << rollNo << " " << marks << endl;
    }
};

int main()
{
    Result r;
    r.name = "Romir Soni";
    r.rollNo = 12;
    r.marks = 91;
    r.display();
    return 0;
}
