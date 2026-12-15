/*
 * Name      : Romir Soni
 * C++ Prog. : 25. Student class - write and read a file
 * Problem   : Use a class to save student details to a text file and read them back.
 * Logic     : writeFile() saves the members to student_record.txt and readFile() loads
 *             them back into the object. Both functions check that the file opened.
 */
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student
{
public:
    int rollNo, marks;
    string name;

    void writeFile()
    {
        ofstream fout("student_record.txt");
        if (!fout) {
            cout << "Cannot write file" << endl;
            return;
        }
        fout << rollNo << endl << name << endl << marks << endl;
        fout.close();
    }

    void readFile()
    {
        ifstream fin("student_record.txt");
        if (!fin) {
            cout << "Cannot read file" << endl;
            return;
        }
        fin >> rollNo >> ws;
        getline(fin, name);
        fin >> marks;
        fin.close();
    }

    void display()
    {
        cout << rollNo << " " << name << " " << marks << endl;
    }
};

int main()
{
    Student s;
    s.rollNo = 101;
    s.name = "Romir Soni";
    s.marks = 90;

    s.writeFile();
    s.readFile();
    s.display();
    return 0;
}
