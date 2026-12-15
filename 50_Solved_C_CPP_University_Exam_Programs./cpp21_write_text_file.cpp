/*
 * Name      : Romir Soni
 * C++ Prog. : 21. Write data to a text file
 * Problem   : Write student details to a text file using ofstream.
 * Logic     : ofstream opens student.txt for writing. The program checks that it
 *             opened, writes three lines and closes the file.
 */
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("student.txt");
    if (!fout) {
        cout << "File open error" << endl;
        return 1;
    }

    fout << 101 << endl;
    fout << "Romir Soni" << endl;
    fout << 88 << endl;
    fout.close();

    cout << "Data written successfully" << endl;
    return 0;
}
