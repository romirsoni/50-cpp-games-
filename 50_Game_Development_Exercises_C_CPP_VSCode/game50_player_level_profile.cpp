/*
 * Name      : Romir Soni
 * Exercise  : 50. Player Level Profile
 * Objective : Store player name, score and level in a class.
 * Extension : Add more levels and rewards. (included)
 * Logic     : The level is calculated as score / 100 + 1 and cannot go above 5. The
 *             while loop in addScore() raises the level one step at a time, so a reward
 *             is given for every level even if the score jumps.
 */
#include <iostream>
#include <string>
using namespace std;

const int MAX_LEVEL = 5;
const string REWARDS[MAX_LEVEL + 1] = {
    "", "", "Bronze Badge", "Silver Sword", "Gold Shield", "Champion Crown"
};

class Profile {
private:
    string name;
    int score, level;

public:
    Profile(string n) : name(n), score(0), level(1) {}

    void addScore(int points)
    {
        if (points <= 0)
            return;
        score += points;
        cout << "+" << points << " points\n";

        while (level < MAX_LEVEL && score >= level * 100) {
            level++;
            cout << "Level up! Level " << level << " reward: " << REWARDS[level] << "\n";
        }
    }

    void show() const
    {
        cout << name << " Score " << score << " Level " << level << "\n";
    }
};

int main()
{
    Profile p("Romir Soni");

    cout << "=== Player Level Profile - by Romir Soni ===\n";
    p.show();
    p.addScore(120);
    p.show();
    p.addScore(200);
    p.show();
    p.addScore(150);
    p.show();
    return 0;
}
