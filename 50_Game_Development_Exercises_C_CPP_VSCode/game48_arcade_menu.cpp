/*
 * Name      : Romir Soni
 * Exercise  : 48. Arcade Menu
 * Objective : Build a menu for mini challenges.
 * Extension : Combine other exercises into one arcade program. (included)
 * Logic     : Every activity is its own function and switch calls the one that is
 *             selected. Three activities are from the basic exercise; number guessing,
 *             coin toss and dice battle are combined from games 26, 33 and 28. The menu
 *             repeats until 0.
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

void addNumbers()
{
    cout << "Two numbers: ";
    int n = readInt();
    int m = readInt();
    cout << "Sum " << n + m << "\n";
}

void evenOdd()
{
    cout << "Number: ";
    int n = readInt();
    cout << (n % 2 == 0 ? "Even\n" : "Odd\n");
}

void square()
{
    cout << "Number: ";
    int n = readInt();
    cout << "Square " << n * n << "\n";
}

void guessNumber()
{
    int target = rand() % 20 + 1, guess, attempts = 0;
    do {
        cout << "Guess 1-20: ";
        guess = readInt();
        attempts++;
        if (guess < target)
            cout << "Too low\n";
        else if (guess > target)
            cout << "Too high\n";
    } while (guess != target);
    cout << "Won in " << attempts << " attempts\n";
}

void coinToss()
{
    cout << "0 Heads 1 Tails: ";
    int pick = readInt();
    int toss = rand() % 2;
    cout << (toss ? "Tails" : "Heads") << (pick == toss ? " - Correct\n" : " - Wrong\n");
}

void diceBattle()
{
    int you = rand() % 6 + 1, computer = rand() % 6 + 1;
    cout << "You: " << you << " Computer: " << computer << "\n";
    if (you > computer)
        cout << "You win\n";
    else if (you < computer)
        cout << "Computer wins\n";
    else
        cout << "Draw\n";
}

int main()
{
    srand((unsigned)time(nullptr));
    int choice;

    cout << "=== Arcade Menu - by Romir Soni ===\n";
    do {
        cout << "\n1 Add 2 Even/Odd 3 Square 4 Guess Number 5 Coin Toss 6 Dice Battle 0 Exit: ";
        choice = readInt();
        switch (choice) {
            case 1: addNumbers(); break;
            case 2: evenOdd(); break;
            case 3: square(); break;
            case 4: guessNumber(); break;
            case 5: coinToss(); break;
            case 6: diceBattle(); break;
            case 0: cout << "Thanks for playing!\n"; break;
            default: cout << "Invalid\n";
        }
    } while (choice != 0);
    return 0;
}
