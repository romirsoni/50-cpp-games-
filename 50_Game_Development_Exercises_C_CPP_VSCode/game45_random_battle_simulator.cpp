/*
 * Name      : Romir Soni
 * Exercise  : 45. Random Battle Simulator
 * Objective : Use a function to generate attack damage.
 * Extension : Add player health and enemy counterattacks. (included)
 * Logic     : attack(low, high) returns random damage in a range. The loop runs while
 *             both sides have health. The enemy counterattacks only if it survives the
 *             player's hit, and health is never shown below 0.
 */
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int attack(int low, int high)
{
    return rand() % (high - low + 1) + low;
}

int main()
{
    srand((unsigned)time(nullptr));
    int playerHp = 50, enemyHp = 60, round = 1;

    cout << "=== Random Battle Simulator - by Romir Soni ===\n";
    cout << "Player HP " << playerHp << ", enemy HP " << enemyHp << "\n";

    while (playerHp > 0 && enemyHp > 0) {
        cout << "\nRound " << round++ << "\n";

        int damage = attack(5, 20);
        enemyHp -= damage;
        if (enemyHp < 0)
            enemyHp = 0;
        cout << "Damage " << damage << " enemy HP " << enemyHp << "\n";

        if (enemyHp > 0) {
            damage = attack(4, 16);
            playerHp -= damage;
            if (playerHp < 0)
                playerHp = 0;
            cout << "Enemy counterattacks " << damage << " player HP " << playerHp << "\n";
        }
    }

    cout << (enemyHp == 0 ? "\nEnemy defeated\n" : "\nPlayer defeated\n");
    return 0;
}
