/*
 * Name      : Romir Soni
 * Exercise  : 31. Treasure Hunt Grid
 * Objective : Find a treasure in a 3-by-3 grid.
 * Extension : Allow three attempts and provide clues. (included)
 * Logic     : The treasure row and column are random. After a wrong guess the program
 *             compares row with treasureRow and column with treasureCol to tell the
 *             player which direction to move.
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
    int treasureRow = rand() % 3 + 1, treasureCol = rand() % 3 + 1;

    cout << "=== Treasure Hunt Grid - by Romir Soni ===\n";
    for (int attempt = 1; attempt <= 3; attempt++) {
        cout << "Attempt " << attempt << " - Row and column 1-3: ";
        int row = readInt();
        int col = readInt();

        if (row < 1 || row > 3 || col < 1 || col > 3) {
            cout << "Invalid position\n";
            attempt--;
            continue;
        }
        if (row == treasureRow && col == treasureCol) {
            cout << "Treasure found\n";
            return 0;
        }

        cout << "Empty!";
        if (attempt < 3) {
            cout << " Clue:";
            if (row < treasureRow) cout << " go down";
            if (row > treasureRow) cout << " go up";
            if (col < treasureCol) cout << " go right";
            if (col > treasureCol) cout << " go left";
        }
        cout << "\n";
    }

    cout << "Game over. Treasure at " << treasureRow << ", " << treasureCol << "\n";
    return 0;
}
