/*
 * Name      : Romir Soni
 * Exercise  : 2. Rock Paper Scissors
 * Objective : Play Rock Paper Scissors against the computer.
 * Extension : Add a best-of-five score. (included)
 * Logic     : The while loop runs until one side has 3 wins, which decides a
 *             best-of-five match. Draws do not count. The long if condition lists the
 *             three ways in which the player wins a round.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define WINS_NEEDED 3   /* first to 3 wins a best-of-five match */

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
    const char *names[] = {"", "Rock", "Paper", "Scissors"};
    int user, computer, userWins = 0, computerWins = 0;

    srand((unsigned)time(NULL));
    puts("=== Rock Paper Scissors - by Romir Soni ===");
    puts("Best of five: first to 3 wins.");

    while (userWins < WINS_NEEDED && computerWins < WINS_NEEDED) {
        printf("\n1 Rock  2 Paper  3 Scissors: ");
        user = readInt();
        if (user < 1 || user > 3) {
            puts("Invalid choice");
            continue;
        }

        computer = rand() % 3 + 1;
        printf("You: %s | Computer: %s\n", names[user], names[computer]);

        if (user == computer) {
            puts("Draw");
        } else if ((user == 1 && computer == 3) ||
                   (user == 2 && computer == 1) ||
                   (user == 3 && computer == 2)) {
            puts("You win this round");
            userWins++;
        } else {
            puts("Computer wins this round");
            computerWins++;
        }
        printf("Score: You %d - %d Computer\n", userWins, computerWins);
    }

    puts(userWins > computerWins ? "\nYou win the match!" : "\nComputer wins the match!");
    return 0;
}
