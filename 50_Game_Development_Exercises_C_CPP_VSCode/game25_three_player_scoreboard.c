/*
 * Name      : Romir Soni
 * Exercise  : 25. Three-Player Scoreboard
 * Objective : Find the player with the highest score.
 * Extension : Handle ties and sort the leaderboard. (included)
 * Logic     : Each player number is stored together with the score in a struct. Bubble
 *             sort puts the highest score first. Players who share the top score are
 *             announced as tied winners, and equal scores get the same rank.
 */
#include <stdio.h>
#include <stdlib.h>

#define PLAYERS 3

struct Player {
    int number;
    int score;
};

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
    struct Player p[PLAYERS], temp;
    int i, j, rank = 1, winners = 0;

    puts("=== Three-Player Scoreboard - by Romir Soni ===");
    for (i = 0; i < PLAYERS; i++) {
        p[i].number = i + 1;
        printf("Player %d score: ", i + 1);
        p[i].score = readInt();
    }

    for (i = 0; i < PLAYERS - 1; i++)
        for (j = 0; j < PLAYERS - 1 - i; j++)
            if (p[j].score < p[j + 1].score) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }

    puts("\nLeaderboard");
    for (i = 0; i < PLAYERS; i++) {
        if (i > 0 && p[i].score < p[i - 1].score)
            rank = i + 1;
        printf("%d. Player %d - %d points\n", rank, p[i].number, p[i].score);
        if (p[i].score == p[0].score)
            winners++;
    }

    if (winners == 1) {
        printf("Winner: Player %d with %d points\n", p[0].number, p[0].score);
    } else {
        printf("Tie between");
        for (i = 0; i < winners; i++)
            printf(" Player %d", p[i].number);
        printf(" with %d points\n", p[0].score);
    }
    return 0;
}
