/*
 * Name      : Romir Soni
 * Exercise  : 15. Safe Code Guess
 * Objective : Guess a three-digit safe code.
 * Extension : Give higher/lower hints for repeated attempts. (included)
 * Logic     : The secret code is between 100 and 999. The loop allows ten attempts and
 *             a hint after each wrong code, so halving the range each time always opens
 *             the safe.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_TRIES 10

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
    int secret, guess, attempt;

    srand((unsigned)time(NULL));
    secret = rand() % 900 + 100;
    puts("=== Safe Code Guess - by Romir Soni ===");

    for (attempt = 1; attempt <= MAX_TRIES; attempt++) {
        printf("Attempt %d/%d - Enter 3-digit code: ", attempt, MAX_TRIES);
        guess = readInt();

        if (guess == secret) {
            puts("Safe unlocked!");
            return 0;
        }
        printf("Access denied. The code is %s\n", guess < secret ? "higher" : "lower");
    }

    printf("Alarm! The code was %d\n", secret);
    return 0;
}
