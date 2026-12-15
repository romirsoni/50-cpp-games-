/*
 * Name      : Romir Soni
 * Exercise  : 41. Mini Shopping Adventure
 * Objective : Buy items using a coin budget.
 * Extension : Allow multiple purchases until exit. (included)
 * Logic     : names and prices are parallel arrays. The loop repeats until the player
 *             enters 0. An item is bought only when its price is not more than the
 *             coins left, and count[] remembers how many of each were bought.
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

int main()
{
    const string names[3] = {"Shield", "Potion", "Sword"};
    const int prices[3] = {40, 20, 70};
    int count[3] = {0, 0, 0};
    int coins = 100;

    cout << "=== Mini Shopping Adventure - by Romir Soni ===\n";
    while (true) {
        cout << "Coins " << coins << " - 1 Shield 40 2 Potion 20 3 Sword 70 0 Exit: ";
        int choice = readInt();
        if (choice == 0)
            break;
        if (choice < 1 || choice > 3) {
            cout << "Invalid\n";
            continue;
        }

        int price = prices[choice - 1];
        if (price <= coins) {
            coins -= price;
            count[choice - 1]++;
            cout << "Purchased " << names[choice - 1] << ". Balance " << coins << "\n";
        } else {
            cout << "Not enough coins\n";
        }
    }

    cout << "\nYour items:\n";
    for (int i = 0; i < 3; i++)
        cout << names[i] << " x " << count[i] << "\n";
    cout << "Final balance " << coins << "\n";
    return 0;
}
