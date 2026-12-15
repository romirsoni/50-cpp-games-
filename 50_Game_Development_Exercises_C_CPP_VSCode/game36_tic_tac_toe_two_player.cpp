/*
 * Name      : Romir Soni
 * Exercise  : 36. Tic-Tac-Toe Two Player
 * Objective : Play tic-tac-toe with win detection.
 * Extension : Add a computer opponent. (included)
 * Logic     : Mode 1 is for two players and mode 2 is against the computer (O). The
 *             computer first tries to win, then blocks X, then takes the centre, and
 *             otherwise plays a random free cell. win() checks the eight winning lines.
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

void show(const char b[])
{
    cout << "\n" << b[0] << "|" << b[1] << "|" << b[2] << "\n-+-+-\n"
         << b[3] << "|" << b[4] << "|" << b[5] << "\n-+-+-\n"
         << b[6] << "|" << b[7] << "|" << b[8] << "\n";
}

bool win(const char b[], char p)
{
    int w[8][3] = {{0,1,2}, {3,4,5}, {6,7,8}, {0,3,6}, {1,4,7}, {2,5,8}, {0,4,8}, {2,4,6}};
    for (auto &line : w)
        if (b[line[0]] == p && b[line[1]] == p && b[line[2]] == p)
            return true;
    return false;
}

bool isFree(const char b[], int i)
{
    return b[i] != 'X' && b[i] != 'O';
}

// Returns a cell where player p would win at once, or -1 if there is none.
int findWinningCell(char b[], char p)
{
    for (int i = 0; i < 9; i++) {
        if (isFree(b, i)) {
            char old = b[i];
            b[i] = p;                  // try the move
            bool wins = win(b, p);
            b[i] = old;                // undo it
            if (wins)
                return i;
        }
    }
    return -1;
}

int computerMove(char b[])
{
    int cell = findWinningCell(b, 'O');          // 1. win
    if (cell == -1) cell = findWinningCell(b, 'X');  // 2. block
    if (cell == -1 && isFree(b, 4)) cell = 4;    // 3. centre
    while (cell == -1 || !isFree(b, cell))       // 4. random free cell
        cell = rand() % 9;
    return cell;
}

int main()
{
    srand((unsigned)time(nullptr));
    char b[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    char p = 'X';

    cout << "=== Tic-Tac-Toe Two Player - by Romir Soni ===\n";
    cout << "1 Two players  2 Play against computer: ";
    int mode = readInt();
    while (mode != 1 && mode != 2) {
        cout << "Enter 1 or 2: ";
        mode = readInt();
    }

    show(b);
    for (int turn = 0; turn < 9; turn++) {
        int cell;
        if (mode == 2 && p == 'O') {
            cell = computerMove(b);
            cout << "Computer chooses " << cell + 1 << "\n";
        } else {
            cout << p << " choose 1-9: ";
            cell = readInt() - 1;
            while (cell < 0 || cell > 8 || !isFree(b, cell)) {
                cout << "Invalid. Choose a free cell 1-9: ";
                cell = readInt() - 1;
            }
        }

        b[cell] = p;
        show(b);
        if (win(b, p)) {
            cout << p << " wins\n";
            return 0;
        }
        p = (p == 'X') ? 'O' : 'X';
    }

    cout << "Draw\n";
    return 0;
}
