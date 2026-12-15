/*
 * Name      : Romir Soni
 * Exercise  : 39. Health Points Battle
 * Objective : Manage character health using a class.
 * Extension : Add healing items and maximum health. (included)
 * Logic     : hp and maxHp are private. damage() never lets health go below 0 and
 *             heal() never lets it go above maxHp. Every healing potion can be used
 *             once, and a defeated character cannot be healed.
 */
#include <iostream>
using namespace std;

class Character {
private:
    int maxHp, hp, potions;

public:
    Character(int maximum, int potionCount)
        : maxHp(maximum), hp(maximum), potions(potionCount) {}

    void damage(int d)
    {
        if (d > 0)
            hp -= d;
        if (hp < 0)
            hp = 0;
        cout << "Hit for " << d << ". ";
        show();
    }

    void usePotion(int amount)
    {
        if (hp == 0 || potions == 0) {
            cout << "Cannot heal\n";
            return;
        }
        potions--;
        hp += amount;
        if (hp > maxHp)
            hp = maxHp;
        cout << "Potion +" << amount << ". ";
        show();
    }

    int health() const { return hp; }

    void show() const
    {
        cout << "Health " << hp << "/" << maxHp << ", potions " << potions << "\n";
    }
};

int main()
{
    Character hero(100, 2);

    cout << "=== Health Points Battle - by Romir Soni ===\n";
    hero.show();
    hero.damage(25);
    hero.usePotion(40);       // stops at maximum health
    hero.damage(60);
    hero.usePotion(30);
    hero.usePotion(30);       // no potions left
    hero.damage(80);          // health cannot become negative

    if (hero.health() == 0)
        cout << "Game over\n";
    return 0;
}
