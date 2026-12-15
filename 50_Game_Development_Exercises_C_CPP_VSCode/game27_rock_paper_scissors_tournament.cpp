/*
 * Name      : Romir Soni
 * Exercise  : 27. Rock Paper Scissors Tournament
 * Objective : Play a tournament against the computer.
 * Extension : Make the first to two points the winner. (included)
 * Logic     : Choices are 0, 1 and 2. Each choice beats the one before it, so the
 *             player wins when (user - computer + 3) % 3 is 1. The while loop ends when
 *             someone has two points.
 */
#include <iostream>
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
    srand((unsigned)time(nullptr));
    const string names[3] = {"Rock", "Paper", "Scissors"};
    int playerPoints = 0, computerPoints = 0;

    cout << "=== Rock Paper Scissors Tournament - by Romir Soni ===\n";
    cout << "First to two points wins.\n";

    while (playerPoints < 2 && computerPoints < 2) {
        cout << "0 Rock  1 Paper  2 Scissors: ";
        int user = readInt();
        if (user < 0 || user > 2) {
            cout << "Invalid\n";
            continue;
        }

        int computer = rand() % 3;
        cout << "Computer: " << names[computer] << "\n";

        if (user == computer)
            cout << "Draw\n";
        else if ((user - computer + 3) % 3 == 1)
            playerPoints++;
        else
            computerPoints++;

        cout << "Player " << playerPoints << " Computer " << computerPoints << "\n";
    }

    cout << (playerPoints == 2 ? "You win the tournament!\n" : "Computer wins the tournament!\n");
    return 0;
}
