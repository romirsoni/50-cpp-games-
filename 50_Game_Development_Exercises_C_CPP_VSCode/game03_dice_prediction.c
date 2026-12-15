/*
 * Name      : Romir Soni
 * Exercise  : 3. Dice Prediction
 * Objective : Predict whether a die roll is low or high.
 * Extension : Play five rounds and maintain a score. (included)
 * Logic     : The for loop plays five rounds. Each round rolls 1 to 6; a low pick wins
 *             on 1-3 and a high pick wins on 4-6. "score" counts the correct
 *             predictions.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROUNDS 5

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
    int pick, roll, round, score = 0;

    srand((unsigned)time(NULL));
    puts("=== Dice Prediction - by Romir Soni ===");

    for (round = 1; round <= ROUNDS; round++) {
        printf("Round %d - 1 Low (1-3), 2 High (4-6): ", round);
        pick = readInt();
        while (pick != 1 && pick != 2) {
            printf("Enter 1 or 2: ");
            pick = readInt();
        }

        roll = rand() % 6 + 1;
        printf("Die: %d\n", roll);

        if ((pick == 1 && roll <= 3) || (pick == 2 && roll >= 4)) {
            puts("You win");
            score++;
        } else {
            puts("You lose");
        }
    }

    printf("Final score: %d/%d\n", score, ROUNDS);
    return 0;
}
