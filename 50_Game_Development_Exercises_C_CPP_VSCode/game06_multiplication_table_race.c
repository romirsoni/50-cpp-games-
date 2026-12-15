/*
 * Name      : Romir Soni
 * Exercise  : 6. Multiplication Table Race
 * Objective : Answer multiplication questions from a chosen table.
 * Extension : Ask five questions and award points. (included)
 * Logic     : The player chooses table n. The loop generates a multiplier m from 1 to
 *             10 five times, and every correct product adds 10 points.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define QUESTIONS 5
#define POINTS 10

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
    int n, m, answer, i, points = 0;

    srand((unsigned)time(NULL));
    puts("=== Multiplication Table Race - by Romir Soni ===");
    printf("Choose table: ");
    n = readInt();

    for (i = 1; i <= QUESTIONS; i++) {
        m = rand() % 10 + 1;
        printf("Q%d. %d x %d = ", i, n, m);
        answer = readInt();
        if (answer == n * m) {
            puts("Correct!");
            points += POINTS;
        } else {
            printf("Wrong. Answer: %d\n", n * m);
        }
    }

    printf("You earned %d out of %d points\n", points, QUESTIONS * POINTS);
    return 0;
}
