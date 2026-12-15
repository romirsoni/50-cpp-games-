/*
 * Name      : Romir Soni
 * Exercise  : 33. Five-Round Coin Toss
 * Objective : Predict heads or tails five times.
 * Extension : Add a streak bonus. (included)
 * Logic     : A correct prediction gives 1 point and increases "streak". From the
 *             second correct answer in a row, 1 bonus point is also given. A wrong
 *             answer resets the streak to 0.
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
    int correct = 0, bonus = 0, streak = 0;

    cout << "=== Five-Round Coin Toss - by Romir Soni ===\n";
    for (int round = 1; round <= 5; round++) {
        cout << "Round " << round << " - 0 Heads 1 Tails: ";
        int pick = readInt();
        while (pick != 0 && pick != 1) {
            cout << "Enter 0 or 1: ";
            pick = readInt();
        }

        int toss = rand() % 2;
        cout << (toss ? "Tails" : "Heads");

        if (pick == toss) {
            correct++;
            streak++;
            cout << " - Correct";
            if (streak >= 2) {
                bonus++;
                cout << ", streak of " << streak << " (+1 bonus)";
            }
            cout << "\n";
        } else {
            streak = 0;
            cout << " - Wrong\n";
        }
    }

    cout << "Score " << correct << "/5, bonus " << bonus
         << ", total " << correct + bonus << "\n";
    return 0;
}
