/*
 * Name      : Romir Soni
 * Exercise  : 44. Escape Wallet Puzzle
 * Objective : Reach an exact wallet balance to unlock a door.
 * Extension : Add rooms with different target balances. (included)
 * Logic     : Each room has its own target in the targets array. Deposits are added
 *             until the balance equals the target. If the balance goes over it, the
 *             room restarts with the balance it began with.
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

int main()
{
    const int ROOMS = 3;
    const int targets[ROOMS] = {75, 120, 200};
    int balance = 50;

    cout << "=== Escape Wallet Puzzle - by Romir Soni ===\n";
    for (int room = 0; room < ROOMS; room++) {
        int startBalance = balance;
        cout << "\nRoom " << room + 1 << ": the door opens at exactly " << targets[room] << " coins\n";

        while (balance != targets[room]) {
            cout << "Balance " << balance << ". Deposit: ";
            int deposit = readInt();
            if (deposit < 0) {
                cout << "Invalid\n";
                continue;
            }
            if (deposit > targets[room] - balance) {
                cout << "Too much. The room resets.\n";
                balance = startBalance;
                continue;
            }

            balance += deposit;
            cout << "New balance " << balance << "\n";
            if (balance < targets[room])
                cout << "Need more coins\n";
        }
        cout << "Door unlocked\n";
    }

    cout << "\nYou escaped from all " << ROOMS << " rooms!\n";
    return 0;
}
