/*
 * Name      : Romir Soni
 * Exercise  : 24. Memory Sequence
 * Objective : Memorise and repeat a digit sequence.
 * Extension : Generate a random sequence and increase its length. (included)
 * Logic     : Each level creates a longer random string of digits ending in '\0'. After
 *             the player presses Enter, blank lines push the sequence off the screen.
 *             strcmp() then compares the typed digits with it.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define START_LENGTH 4
#define LEVELS 4

int main(void)
{
    char sequence[20], answer[20];
    int level, length, i;

    srand((unsigned)time(NULL));
    puts("=== Memory Sequence - by Romir Soni ===");

    for (level = 1; level <= LEVELS; level++) {
        length = START_LENGTH + level - 1;
        for (i = 0; i < length; i++)
            sequence[i] = (char)('0' + rand() % 10);
        sequence[length] = '\0';

        printf("Level %d - Memorise: %s  (press Enter to hide it)", level, sequence);
        while (getchar() != '\n' && !feof(stdin)) {
            /* wait for Enter */
        }
        for (i = 0; i < 40; i++)
            putchar('\n');

        printf("Enter sequence: ");
        if (scanf("%19s", answer) != 1)
            return 0;
        while (getchar() != '\n' && !feof(stdin)) {
            /* clear the rest of the line */
        }

        if (strcmp(answer, sequence) != 0) {
            printf("Sequence mismatch. It was %s\n", sequence);
            printf("Levels cleared: %d/%d\n", level - 1, LEVELS);
            return 0;
        }
        puts("Excellent memory!");
    }

    printf("Levels cleared: %d/%d. You are a memory champion!\n", LEVELS, LEVELS);
    return 0;
}
