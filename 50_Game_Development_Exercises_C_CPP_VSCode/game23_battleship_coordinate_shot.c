/*
 * Name      : Romir Soni
 * Exercise  : 23. Battleship Coordinate Shot
 * Objective : Try to hit targets on a 3-by-3 grid.
 * Extension : Give three shots and count hits. (included)
 * Logic     : The 2D array stores 1 for a ship and 0 for water. Three ships are placed
 *             at random different cells. A fired cell is marked -1, so the same cell
 *             cannot be hit twice.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 3
#define SHIPS 3
#define SHOTS 3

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
    int grid[SIZE][SIZE] = {{0}};
    int r, c, placed = 0, shot, hits = 0;

    srand((unsigned)time(NULL));
    while (placed < SHIPS) {
        r = rand() % SIZE;
        c = rand() % SIZE;
        if (grid[r][c] == 0) {
            grid[r][c] = 1;
            placed++;
        }
    }

    puts("=== Battleship Coordinate Shot - by Romir Soni ===");
    printf("%d ships are hidden. You have %d shots.\n", SHIPS, SHOTS);

    for (shot = 1; shot <= SHOTS; shot++) {
        printf("Shot %d - Enter row and column 1-3: ", shot);
        r = readInt() - 1;
        c = readInt() - 1;
        if (r < 0 || r >= SIZE || c < 0 || c >= SIZE || grid[r][c] == -1) {
            puts("Invalid or repeated position");
            shot--;
            continue;
        }

        if (grid[r][c] == 1) {
            puts("Direct hit!");
            hits++;
        } else {
            puts("Miss.");
        }
        grid[r][c] = -1;
    }

    printf("Hits: %d/%d\n", hits, SHOTS);
    printf("Ships not found:");
    for (r = 0; r < SIZE; r++)
        for (c = 0; c < SIZE; c++)
            if (grid[r][c] == 1)
                printf(" (%d,%d)", r + 1, c + 1);
    puts(hits == SHIPS ? " none" : "");
    return 0;
}
