/*
 * Name      : Romir Soni
 * Exercise  : 38. Player Score Class
 * Objective : Use a class to store a player and score.
 * Extension : Create a leaderboard of several Player objects. (included)
 * Logic     : name and score are private, so they can only change through add(). The
 *             constructor sets the name and starts the score at 0. Several Player
 *             objects are stored in a vector and sorted by getScore().
 */
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Player {
private:
    string name;
    int score;

public:
    Player(string n) : name(n), score(0) {}

    void add(int points)
    {
        if (points > 0)
            score += points;
    }

    int getScore() const { return score; }

    void show() const { cout << name << " score " << score << "\n"; }
};

int main()
{
    vector<Player> players;
    players.push_back(Player("Asha"));
    players.push_back(Player("Romir Soni"));
    players.push_back(Player("Kabir"));

    players[0].add(10);
    players[0].add(5);
    players[1].add(20);
    players[1].add(8);
    players[2].add(12);
    players[2].add(-50);               // ignored because it is not positive

    for (size_t i = 0; i < players.size(); i++)      // highest score first
        for (size_t j = 0; j + 1 < players.size() - i; j++)
            if (players[j].getScore() < players[j + 1].getScore())
                swap(players[j], players[j + 1]);

    cout << "=== Player Score Class - by Romir Soni ===\n";
    cout << "Leaderboard\n";
    for (size_t i = 0; i < players.size(); i++) {
        cout << i + 1 << ". ";
        players[i].show();
    }
    return 0;
}
