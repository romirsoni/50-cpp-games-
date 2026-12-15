/*
 * Name      : Romir Soni
 * Exercise  : 46. Leaderboard Sorting
 * Objective : Sort four scores from highest to lowest.
 * Extension : Store player names and sort names with scores. (included)
 * Logic     : A struct keeps each name together with its score. Bubble sort compares
 *             neighbouring scores and swaps the whole struct, so every name stays with
 *             the right score.
 */
#include <iostream>
#include <string>
using namespace std;

struct Player {
    string name;
    int score;
};

int main()
{
    const int SIZE = 4;
    Player p[SIZE] = {{"Asha", 35}, {"Romir Soni", 80}, {"Kabir", 55}, {"Riya", 65}};

    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - 1 - i; j++) {
            if (p[j].score < p[j + 1].score) {
                Player temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    cout << "=== Leaderboard Sorting - by Romir Soni ===\n";
    for (int i = 0; i < SIZE; i++)
        cout << i + 1 << ". " << p[i].name << " - " << p[i].score << "\n";
    return 0;
}
