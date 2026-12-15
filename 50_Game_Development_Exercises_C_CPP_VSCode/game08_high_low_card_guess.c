/*
 * Name      : Romir Soni
 * Exercise  : 8. High-Low Card Guess
 * Objective : Predict whether the next card value is higher or lower.
 * Extension : Add a score across multiple turns. (included)
 * Logic     : "current" is the visible card and "next" is the hidden one. After every
 *             turn the next card becomes the current card, so the game continues like a
 *             real deck. A tie gives no point.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TURNS 5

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
    int current, next, pick, turn, score = 0;

    srand((unsigned)time(NULL));
    current = rand() % 13 + 1;
    puts("=== High-Low Card Guess - by Romir Soni ===");

    for (turn = 1; turn <= TURNS; turn++) {
        printf("Card %d. 1 Higher, 2 Lower: ", current);
        pick = readInt();
        while (pick != 1 && pick != 2) {
            printf("Enter 1 or 2: ");
            pick = readInt();
        }

        next = rand() % 13 + 1;
        printf("Next card: %d\n", next);

        if (next == current) {
            puts("Tie");
        } else if ((pick == 1 && next > current) || (pick == 2 && next < current)) {
            puts("You win");
            score++;
        } else {
            puts("You lose");
        }
        current = next;
    }

    printf("Final score: %d/%d\n", score, TURNS);
    return 0;
}
