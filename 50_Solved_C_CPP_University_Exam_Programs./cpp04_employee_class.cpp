/*
 * Name      : Romir Soni
 * C++ Prog. : 4. Employee class and display details
 * Problem   : Create an Employee class with ID, name and salary.
 * Logic     : The employee fields are declared inside the class. An object is created,
 *             filled with data and shown using display().
 */
#include <iostream>
#include <string>
using namespace std;

class Employee
{
public:
    int id;
    string name;
    double salary;

    void display()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main()
{
    Employee e;
    e.id = 501;
    e.name = "Romir Soni";
    e.salary = 35000;
    e.display();
    return 0;
}
