/*
 * Name      : Romir Soni
 * Exercise  : 34. Choose Your Adventure
 * Objective : Choose a path in a short story.
 * Extension : Add three story stages and health points. (included)
 * Logic     : choose() prints a question and returns 1 or 2 only. Each of the three
 *             stages changes "health" depending on the path. The story stops early if
 *             health falls to 0.
 */
#include <iostream>
#include <string>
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

int choose(const string &question)
{
    cout << "\n" << question;
    int choice = readInt();
    while (choice != 1 && choice != 2) {
        cout << "Enter 1 or 2: ";
        choice = readInt();
    }
    return choice;
}

int main()
{
    int health = 100;

    cout << "=== Choose Your Adventure - by Romir Soni ===\n";
    cout << "Health " << health << "\n";

    // Stage 1
    if (choose("Stage 1: 1 Follow river 2 Enter cave: ") == 1) {
        cout << "You reach a village and rest safely.\n";
    } else {
        cout << "A dragon blocks the cave and burns you! Health -50\n";
        health -= 50;
    }
    cout << "Health " << health << "\n";

    // Stage 2
    if (choose("Stage 2: 1 Cross old bridge 2 Walk through forest: ") == 1) {
        cout << "The bridge breaks and you fall! Health -50\n";
        health -= 50;
    } else {
        cout << "Thorns scratch you on the way. Health -10\n";
        health -= 10;
    }
    if (health <= 0) {
        cout << "Health 0\nMission failed!\n";
        return 0;
    }
    cout << "Health " << health << "\n";

    // Stage 3
    if (choose("Stage 3: 1 Fight the castle guard 2 Use the secret door: ") == 1) {
        cout << "The guard is strong. Health -40\n";
        health -= 40;
    } else {
        cout << "You slip inside quietly.\n";
    }

    if (health > 0)
        cout << "Health " << health << "\nYou reach the treasure room. You win!\n";
    else
        cout << "Health 0\nMission failed!\n";
    return 0;
}
