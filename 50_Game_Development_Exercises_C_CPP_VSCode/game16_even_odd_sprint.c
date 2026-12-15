/*
 * Name      : Romir Soni
 * Exercise  : 16. Even-Odd Sprint
 * Objective : Classify a random number as even or odd.
 * Extension : Play five rounds and track points. (included)
 * Logic     : n % 2 is 0 for even numbers. "correct" becomes 1 for even and 2 for odd
 *             so that it can be compared directly with the player's choice in each of
 *             the five rounds.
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
    int n, pick, correct, round, points = 0;

    srand((unsigned)time(NULL));
    puts("=== Even-Odd Sprint - by Romir Soni ===");

    for (round = 1; round <= ROUNDS; round++) {
        n = rand() % 100 + 1;
        correct = (n % 2 == 0) ? 1 : 2;

        printf("Number %d: 1 Even, 2 Odd: ", n);
        pick = readInt();
        if (pick == correct) {
            puts("Correct!");
            points++;
        } else {
            puts("Wrong!");
        }
    }

    printf("Points: %d/%d\n", points, ROUNDS);
    return 0;
}
