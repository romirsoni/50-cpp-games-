/*
 * Name      : Romir Soni
 * Exercise  : 42. Obstacle Dodge
 * Objective : Choose a lane that avoids an obstacle.
 * Extension : Play multiple turns and manage lives. (included)
 * Logic     : The player starts with 3 lives and tries to finish 5 turns. Each turn
 *             generates a random obstacle lane; choosing the same lane costs one life.
 *             The loop stops when the turns or lives are over.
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
    const int TURNS = 5;
    int lives = 3, dodged = 0;

    cout << "=== Obstacle Dodge - by Romir Soni ===\n";
    for (int turn = 1; turn <= TURNS && lives > 0; turn++) {
        cout << "Turn " << turn << " (lives " << lives << ") - Choose lane 1-3: ";
        int lane = readInt();
        while (lane < 1 || lane > 3) {
            cout << "Invalid. Choose lane 1-3: ";
            lane = readInt();
        }

        int obstacle = rand() % 3 + 1;
        cout << "Obstacle lane " << obstacle << "\n";
        if (lane == obstacle) {
            lives--;
            cout << "Collision\n";
        } else {
            dodged++;
            cout << "Dodged!\n";
        }
    }

    if (lives > 0)
        cout << "You finished the run with " << lives << " lives. Dodged " << dodged << "\n";
    else
        cout << "Game over. Dodged " << dodged << "\n";
    return 0;
}
