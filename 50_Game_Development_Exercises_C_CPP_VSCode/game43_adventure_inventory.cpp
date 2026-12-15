/*
 * Name      : Romir Soni
 * Exercise  : 43. Adventure Inventory
 * Objective : Store collected items in a vector.
 * Extension : Add and remove items using a menu. (included)
 * Logic     : The vector grows with push_back() and shrinks with erase(). getline() is
 *             used so that an item name can contain spaces. The item number is checked
 *             before anything is removed.
 */
#include <iostream>
#include <vector>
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

void show(const vector<string> &bag)
{
    cout << "Inventory\n";
    if (bag.empty())
        cout << "(empty)\n";
    for (size_t i = 0; i < bag.size(); i++)
        cout << i + 1 << ". " << bag[i] << "\n";
}

int main()
{
    vector<string> bag = {"Key", "Map", "Potion"};
    int choice;

    cout << "=== Adventure Inventory - by Romir Soni ===\n";
    show(bag);
    do {
        cout << "\n1 Add 2 Remove 3 Show 4 Exit: ";
        choice = readInt();

        if (choice == 1) {
            string item;
            cout << "Item name: ";
            cin >> ws;                 // skip the newline left by readInt()
            getline(cin, item);
            bag.push_back(item);
            cout << item << " added\n";
        } else if (choice == 2) {
            show(bag);
            cout << "Item number to remove: ";
            int number = readInt();
            if (number < 1 || number > (int)bag.size()) {
                cout << "Invalid item number\n";
            } else {
                cout << bag[number - 1] << " removed\n";
                bag.erase(bag.begin() + number - 1);
            }
        } else if (choice == 3) {
            show(bag);
        } else if (choice != 4) {
            cout << "Invalid choice\n";
        }
    } while (choice != 4);

    cout << "Goodbye!\n";
    return 0;
}
