/*
 * Name      : Romir Soni
 * Exercise  : 28. Dice Battle
 * Objective : Compare random die rolls.
 * Extension : Roll two dice and compare totals. (included)
 * Logic     : rollDie() returns a random value from 1 to 6. Each side rolls two dice,
 *             and the totals are compared using if-else.
 */
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int rollDie()
{
    return rand() % 6 + 1;
}

int main()
{
    srand((unsigned)time(nullptr));
    int you1 = rollDie(), you2 = rollDie();
    int comp1 = rollDie(), comp2 = rollDie();
    int you = you1 + you2, computer = comp1 + comp2;

    cout << "=== Dice Battle - by Romir Soni ===\n";
    cout << "You: " << you1 << " + " << you2 << " = " << you << "\n";
    cout << "Computer: " << comp1 << " + " << comp2 << " = " << computer << "\n";

    if (you > computer)
        cout << "You win\n";
    else if (you < computer)
        cout << "Computer wins\n";
    else
        cout << "Draw\n";
    return 0;
}
