/*
 * Name      : Romir Soni
 * Exercise  : 4. Coin Toss
 * Objective : Predict heads or tails.
 * Extension : Run ten tosses and calculate the score. (included)
 * Logic     : rand() % 2 gives 0 (Heads) or 1 (Tails). The loop repeats ten tosses and
 *             the score goes up whenever the prediction equals the toss.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TOSSES 10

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
    int pick, toss, i, score = 0;

    srand((unsigned)time(NULL));
    puts("=== Coin Toss - by Romir Soni ===");

    for (i = 1; i <= TOSSES; i++) {
        printf("Toss %d - 0 Heads, 1 Tails: ", i);
        pick = readInt();
        while (pick != 0 && pick != 1) {
            printf("Enter 0 or 1: ");
            pick = readInt();
        }

        toss = rand() % 2;
        printf("Result: %s - ", toss ? "Tails" : "Heads");
        if (pick == toss) {
            puts("Correct!");
            score++;
        } else {
            puts("Wrong!");
        }
    }

    printf("Score: %d/%d\n", score, TOSSES);
    return 0;
}
