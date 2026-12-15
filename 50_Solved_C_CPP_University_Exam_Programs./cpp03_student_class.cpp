/*
 * Name      : Romir Soni
 * C++ Prog. : 3. Class and object - Student details
 * Problem   : Create a Student class and display one student's details.
 * Logic     : The class has public data members. Object s1 is created in main(), its
 *             members are assigned and display() prints them.
 */
#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;
    float marks;

    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s1;
    s1.rollNo = 101;
    s1.name = "Romir Soni";
    s1.marks = 88.5;
    s1.display();
    return 0;
}
