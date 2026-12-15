/*
 * Name      : Romir Soni
 * Exercise  : 26. Guess the Hidden Number
 * Objective : Guess a random number from a hidden range.
 * Extension : Add three difficulty levels. (included)
 * Logic     : The level decides the highest number (20, 50 or 100). rand() picks the
 *             target and the do-while loop repeats, giving hints, until the guess is
 *             correct.
 */
#include <iostream>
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
    srand((unsigned)time(nullptr));
    int level, limit, guess, attempts = 0;

    cout << "=== Guess the Hidden Number - by Romir Soni ===\n";
    cout << "Difficulty: 1 Easy (1-20)  2 Medium (1-50)  3 Hard (1-100): ";
    level = readInt();
    if (level == 1)
        limit = 20;
    else if (level == 2)
        limit = 50;
    else if (level == 3)
        limit = 100;
    else {
        cout << "Invalid level\n";
        return 0;
    }

    int target = rand() % limit + 1;
    do {
        cout << "Guess 1-" << limit << ": ";
        guess = readInt();
        attempts++;
        if (guess < target)
            cout << "Too low\n";
        else if (guess > target)
            cout << "Too high\n";
    } while (guess != target);

    cout << "Won in " << attempts << " attempts\n";
    return 0;
}
