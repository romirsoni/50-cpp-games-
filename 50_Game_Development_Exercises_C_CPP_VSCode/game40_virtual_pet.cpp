/*
 * Name      : Romir Soni
 * Exercise  : 40. Virtual Pet
 * Objective : Feed or play with a virtual pet.
 * Extension : Add repeated actions and energy. (included)
 * Logic     : The menu repeats until Exit. Every action changes hunger, happiness and
 *             energy, and limit() keeps each value between 0 and 10. Playing needs
 *             energy, which is restored by sleeping.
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

int limit(int value)          // keep a value between 0 and 10
{
    if (value < 0) return 0;
    if (value > 10) return 10;
    return value;
}

int main()
{
    int hunger = 5, happiness = 5, energy = 5, choice;

    cout << "=== Virtual Pet - by Romir Soni ===\n";
    do {
        cout << "\nHunger " << hunger << "/10 Happiness " << happiness
             << "/10 Energy " << energy << "/10\n";
        cout << "1 Feed 2 Play 3 Sleep 4 Exit: ";
        choice = readInt();

        switch (choice) {
            case 1:
                hunger -= 2;
                happiness++;
                cout << "Yum! Your pet enjoyed the food.\n";
                break;
            case 2:
                if (energy < 2) {
                    cout << "Your pet is too tired to play.\n";
                } else {
                    happiness += 2;
                    hunger++;
                    energy -= 2;
                    cout << "Your pet had fun!\n";
                }
                break;
            case 3:
                energy += 4;
                hunger++;
                cout << "Zzz... Your pet feels fresh.\n";
                break;
            case 4:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid\n";
        }

        hunger = limit(hunger);
        happiness = limit(happiness);
        energy = limit(energy);
        if (hunger == 10)
            cout << "Warning: your pet is starving!\n";
    } while (choice != 4);

    return 0;
}
