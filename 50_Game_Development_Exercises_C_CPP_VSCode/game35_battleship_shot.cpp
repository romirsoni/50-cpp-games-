/*
 * Name      : Romir Soni
 * Exercise  : 35. Battleship Shot
 * Objective : Fire at hidden coordinates on a 5-by-5 grid.
 * Extension : Allow five shots and count hits. (included)
 * Logic     : A 5-by-5 character array stores '.' for water and 'S' for a ship. Five
 *             ships are placed at random. Each shot marks the cell 'H' (hit) or 'M'
 *             (miss), and the full grid is shown at the end.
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
    const int SIZE = 5, SHIPS = 5, SHOTS = 5;
    char grid[SIZE][SIZE];
    int hits = 0;

    srand((unsigned)time(nullptr));
    for (int r = 0; r < SIZE; r++)
        for (int c = 0; c < SIZE; c++)
            grid[r][c] = '.';

    for (int placed = 0; placed < SHIPS; ) {
        int r = rand() % SIZE, c = rand() % SIZE;
        if (grid[r][c] == '.') {
            grid[r][c] = 'S';
            placed++;
        }
    }

    cout << "=== Battleship Shot - by Romir Soni ===\n";
    cout << SHIPS << " ships are hidden. You have " << SHOTS << " shots.\n";

    for (int shot = 1; shot <= SHOTS; shot++) {
        cout << "Shot " << shot << " - Fire row column 1-5: ";
        int r = readInt() - 1;
        int c = readInt() - 1;
        if (r < 0 || r >= SIZE || c < 0 || c >= SIZE || grid[r][c] == 'H' || grid[r][c] == 'M') {
            cout << "Invalid or repeated position\n";
            shot--;
            continue;
        }

        if (grid[r][c] == 'S') {
            cout << "Hit!\n";
            grid[r][c] = 'H';
            hits++;
        } else {
            cout << "Miss.\n";
            grid[r][c] = 'M';
        }
    }

    cout << "Hits " << hits << "/" << SHOTS << "\n";
    cout << "Grid (S ship, H hit, M miss):\n";
    for (int r = 0; r < SIZE; r++) {
        for (int c = 0; c < SIZE; c++)
            cout << grid[r][c] << " ";
        cout << "\n";
    }
    return 0;
}
