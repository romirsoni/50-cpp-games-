/*
 * Name      : Romir Soni
 * Exercise  : 14. Treasure Door
 * Objective : Choose one of three doors to find treasure.
 * Extension : Allow two door choices. (included)
 * Logic     : The treasure door is random. The loop gives two chances, and "first"
 *             stores the first door so that the player cannot pick the same empty room
 *             again.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define CHANCES 2

/* Reads one whole number. Asks again if the input is not a number. */
int readInt(void)
{
    int n, ch;
    while (scanf("%d", &n) != 1) {
        while ((ch = getchar()) != '\n' && ch != EOF) {
            /* throw away the wrong input */
        }
        if (ch == EOF)
            exit(0);
        printf("Please enter a number: ");
    }
    return n;
}

int main(void)
{
    int door, treasure, chance, first = 0;

    srand((unsigned)time(NULL));
    treasure = rand() % 3 + 1;
    puts("=== Treasure Door - by Romir Soni ===");

    for (chance = 1; chance <= CHANCES; chance++) {
        printf("Choice %d - Choose door 1, 2 or 3: ", chance);
        door = readInt();
        while (door < 1 || door > 3 || door == first) {
            printf("Choose a different door from 1 to 3: ");
            door = readInt();
        }

        if (door == treasure) {
            puts("Treasure found!");
            return 0;
        }
        puts("Empty room.");
        first = door;
    }

    printf("Game over. Treasure was in door %d\n", treasure);
    return 0;
}
