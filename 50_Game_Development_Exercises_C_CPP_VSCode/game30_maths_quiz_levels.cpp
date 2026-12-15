/*
 * Name      : Romir Soni
 * Exercise  : 30. Maths Quiz Levels
 * Objective : Solve questions of increasing difficulty.
 * Extension : Add multiplication and division rounds. (included)
 * Logic     : ask() shows one question and returns 1 for a correct answer. The loop
 *             makes the numbers bigger at each level. Division questions are built from
 *             a product so that the answer is always a whole number.
 */
#include <iostream>
#include <cstdlib>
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

int ask(int a, char op, int b, int correct)
{
    cout << a << " " << op << " " << b << " = ";
    if (readInt() == correct) {
        cout << "Correct\n";
        return 1;
    }
    cout << "Answer " << correct << "\n";
    return 0;
}

int main()
{
    int score = 0;

    cout << "=== Maths Quiz Levels - by Romir Soni ===\n";
    for (int level = 1; level <= 3; level++) {
        int x = level * 4, y = level * 3;
        cout << "\nLevel " << level << "\n";
        score += ask(x, '+', y, x + y);
        score += ask(x, '*', y, x * y);
        score += ask(x * y, '/', y, x);
    }

    cout << "\nFinal score " << score << "/9\n";
    return 0;
}
