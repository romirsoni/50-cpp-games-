/*
 * Name      : Romir Soni
 * C++ Prog. : 22. Read data from a text file
 * Problem   : Read student details from student.txt using ifstream.
 * Logic     : Run cpp21_write_text_file.cpp first, because it creates student.txt.
 *             Values are read in the order they were written. getline() reads the full
 *             name, and ws skips the newline left after the roll number.
 */
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    ifstream fin("student.txt");
    if (!fin) {
        cout << "File open error (run cpp21 first to create student.txt)" << endl;
        return 1;
    }

    int rollNo, marks;
    string name;

    fin >> rollNo >> ws;
    getline(fin, name);
    fin >> marks;
    fin.close();

    cout << rollNo << endl << name << endl << marks << endl;
    return 0;
}
