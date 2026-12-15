/*
 * Name      : Romir Soni
 * Exercise  : 18. Mini Lottery
 * Objective : Match a selected number with a random draw.
 * Extension : Allow three tickets and count matches. (included)
 * Logic     : The three ticket numbers are stored in an array. Each ticket then gets
 *             its own random draw from 1 to 5, and "matches" counts how many tickets
 *             were right.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TICKETS 3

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
    int ticket[TICKETS], draw, i, matches = 0;

    srand((unsigned)time(NULL));
    puts("=== Mini Lottery - by Romir Soni ===");

    for (i = 0; i < TICKETS; i++) {
        printf("Ticket %d - Pick 1-5: ", i + 1);
        ticket[i] = readInt();
        while (ticket[i] < 1 || ticket[i] > 5) {
            printf("Pick a number from 1 to 5: ");
            ticket[i] = readInt();
        }
    }

    for (i = 0; i < TICKETS; i++) {
        draw = rand() % 5 + 1;
        printf("Ticket %d: picked %d, draw %d - ", i + 1, ticket[i], draw);
        if (ticket[i] == draw) {
            puts("You win!");
            matches++;
        } else {
            puts("No match");
        }
    }

    printf("Matches: %d/%d\n", matches, TICKETS);
    return 0;
}
