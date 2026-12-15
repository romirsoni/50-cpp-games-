/*
 * Name      : Romir Soni
 * Exercise  : 47. Save and Load Score
 * Objective : Write a score to a text file and read it back.
 * Extension : Save the player name and date too. (included)
 * Logic     : ofstream writes the name, date and score on separate lines of score.txt,
 *             and ifstream reads them back in the same order. getline() reads the name
 *             because it contains a space. strftime() turns the current time into a
 *             date.
 */
#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

// Reads one whole number. Asks again if the input is not a number.
int readInt()
{
    int n;
    while (!(cin >> n)) {
        if (cin.eof())
            exit(0);
        cin.clear();
        cin.ignore(1000, '\n');       // throw away the wrong input
        cout << "Please enter a number: ";
    }
    return n;
}

int main()
{
    string name = "Romir Soni";

    cout << "=== Save and Load Score - by Romir Soni ===\n";
    cout << "Enter score to save: ";
    int score = readInt();

    char date[20];
    time_t now = time(nullptr);
    strftime(date, sizeof(date), "%d-%m-%Y", localtime(&now));

    ofstream out("score.txt");
    if (!out) {
        cout << "File error\n";
        return 1;
    }
    out << name << "\n" << date << "\n" << score << "\n";
    out.close();
    cout << "Saved to score.txt\n";

    string savedName, savedDate;
    int savedScore = 0;
    ifstream in("score.txt");
    if (!in) {
        cout << "File error\n";
        return 1;
    }
    getline(in, savedName);
    getline(in, savedDate);
    in >> savedScore;
    in.close();

    cout << "Loaded name " << savedName << "\n";
    cout << "Loaded date " << savedDate << "\n";
    cout << "Loaded score " << savedScore << "\n";
    return 0;
}
