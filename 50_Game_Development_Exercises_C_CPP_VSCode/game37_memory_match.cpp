/*
 * Name      : Romir Soni
 * Exercise  : 37. Memory Match
 * Objective : Choose two positions and match pairs.
 * Extension : Shuffle cards and add turns. (included)
 * Logic     : The array holds three pairs of cards which are shuffled first. matched[]
 *             marks the solved cards; the others are displayed as *. Each valid pair of
 *             positions uses one turn, and the game ends when all pairs are found.
 */
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int CARDS = 6;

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

void showCards(const int cards[], const bool matched[])
{
    cout << "\nPosition: 1 2 3 4 5 6\nCards:    ";
    for (int i = 0; i < CARDS; i++) {
        if (matched[i])
            cout << cards[i] << " ";
        else
            cout << "* ";
    }
    cout << "\n";
}

int main()
{
    srand((unsigned)time(nullptr));
    int cards[CARDS] = {2, 5, 8, 2, 5, 8};
    bool matched[CARDS] = {false};
    int turns = 0, pairs = 0;

    for (int i = CARDS - 1; i > 0; i--)
        swap(cards[i], cards[rand() % (i + 1)]);

    cout << "=== Memory Match - by Romir Soni ===\n";
    while (pairs < CARDS / 2) {
        showCards(cards, matched);
        cout << "Choose two positions 1-6: ";
        int x = readInt() - 1;
        int y = readInt() - 1;

        if (x < 0 || x >= CARDS || y < 0 || y >= CARDS || x == y || matched[x] || matched[y]) {
            cout << "Invalid\n";
            continue;
        }

        turns++;
        if (cards[x] == cards[y]) {
            cout << "Match found: " << cards[x] << "\n";
            matched[x] = matched[y] = true;
            pairs++;
        } else {
            cout << "No match: " << cards[x] << " and " << cards[y] << "\n";
        }
    }

    cout << "\nAll pairs found in " << turns << " turns\n";
    return 0;
}
