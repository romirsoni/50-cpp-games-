/*
 * Name      : Romir Soni
 * Exercise  : 1. Secret Number Guessing
 * Objective : Guess a random number from 1 to 20.
 * Extension : Limit the player to five attempts. (included)
 * Logic     : rand() picks the target. The for loop gives at most MAX_TRIES guesses,
 *             and the if-else inside it prints a hint. "won" remembers whether the
 *             target was found before the attempts ran out.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_TRIES 5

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
    int target, guess, tries, won = 0;

    srand((unsigned)time(NULL));
    target = rand() % 20 + 1;

    puts("=== Secret Number Guessing - by Romir Soni ===");
    printf("Guess a number from 1 to 20. You have %d attempts.\n", MAX_TRIES);

    for (tries = 1; tries <= MAX_TRIES; tries++) {
        printf("Attempt %d - Guess: ", tries);
        guess = readInt();

        if (guess == target) {
            won = 1;
            break;
        } else if (guess < target) {
            puts("Too low");
        } else {
            puts("Too high");
        }
    }

    if (won)
        printf("Correct in %d attempts!\n", tries);
    else
        printf("Out of attempts. The number was %d\n", target);
    return 0;
}
