/*
 * Name      : Romir Soni
 * Exercise  : 9. Lucky Wheel
 * Objective : Match your selected number with the wheel result.
 * Extension : Give a consolation point for a near match. (included)
 * Logic     : abs(pick - spin) gives the distance between the two numbers. Distance 0
 *             is the jackpot (10 points) and distance 1 is a near match (1 point).
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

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
    int pick, spin, difference, points = 0;

    srand((unsigned)time(NULL));
    puts("=== Lucky Wheel - by Romir Soni ===");
    printf("Pick 1-10: ");
    pick = readInt();
    if (pick < 1 || pick > 10) {
        puts("Invalid number");
        return 0;
    }

    spin = rand() % 10 + 1;
    printf("Wheel: %d\n", spin);

    difference = abs(pick - spin);
    if (difference == 0) {
        puts("Jackpot!");
        points = 10;
    } else if (difference == 1) {
        puts("Near match! Consolation point awarded.");
        points = 1;
    } else {
        puts("No match");
    }

    printf("Points: %d\n", points);
    return 0;
}
