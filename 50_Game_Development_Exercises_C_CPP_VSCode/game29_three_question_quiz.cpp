/*
 * Name      : Romir Soni
 * Exercise  : 29. Three-Question Quiz
 * Objective : Answer three multiple-choice questions.
 * Extension : Add a question bank and randomise questions. (included)
 * Logic     : The vector is a bank of six questions. Its elements are shuffled by
 *             swapping each one with a random earlier position, and then the first
 *             three questions are asked.
 */
#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

struct Question {
    string text;
    string options;
    int correct;
};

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
    srand((unsigned)time(nullptr));
    vector<Question> bank = {
        {"Capital of India?", "1 Mumbai  2 New Delhi  3 Pune", 2},
        {"Bits in a byte?", "1 Four  2 Eight  3 Sixteen", 2},
        {"C++ file extension?", "1 .c  2 .cpp  3 .txt", 2},
        {"Which keyword makes a variable constant?", "1 const  2 static  3 void", 1},
        {"How many sides does a hexagon have?", "1 Five  2 Seven  3 Six", 3},
        {"Which planet is closest to the Sun?", "1 Mercury  2 Venus  3 Mars", 1}
    };

    for (int i = (int)bank.size() - 1; i > 0; i--) {     // shuffle
        int j = rand() % (i + 1);
        swap(bank[i], bank[j]);
    }

    cout << "=== Three-Question Quiz - by Romir Soni ===\n";
    int score = 0;
    for (int i = 0; i < 3; i++) {
        cout << "Q" << i + 1 << ". " << bank[i].text << "\n" << bank[i].options << ": ";
        int answer = readInt();
        if (answer == bank[i].correct) {
            cout << "Correct\n";
            score++;
        } else {
            cout << "Wrong. Correct option is " << bank[i].correct << "\n";
        }
    }

    cout << "Score " << score << "/3\n";
    return 0;
}
