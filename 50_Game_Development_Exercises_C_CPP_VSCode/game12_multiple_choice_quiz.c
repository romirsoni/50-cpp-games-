/*
 * Name      : Romir Soni
 * Exercise  : 12. Multiple Choice Quiz
 * Objective : Answer general knowledge questions.
 * Extension : Add five questions and a score counter. (included)
 * Logic     : Each question is one struct holding its text, options and correct option
 *             number. The loop displays every question in turn and increases the score
 *             for a correct answer.
 */
#include <stdio.h>
#include <stdlib.h>

#define TOTAL 5

struct Question {
    const char *text;
    const char *options[3];
    int correct;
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
    struct Question quiz[TOTAL] = {
        {"Which planet is called the Red Planet?", {"Earth", "Mars", "Venus"}, 2},
        {"How many days are there in a leap year?", {"366", "365", "364"}, 1},
        {"Which is the largest ocean?", {"Atlantic", "Indian", "Pacific"}, 3},
        {"Who developed the C language?", {"Dennis Ritchie", "James Gosling", "Guido van Rossum"}, 1},
        {"What is the chemical symbol of water?", {"CO2", "H2O", "O2"}, 2}
    };
    int i, answer, score = 0;

    puts("=== Multiple Choice Quiz - by Romir Soni ===");
    for (i = 0; i < TOTAL; i++) {
        printf("\nQ%d. %s\n", i + 1, quiz[i].text);
        printf("1 %s  2 %s  3 %s\n", quiz[i].options[0], quiz[i].options[1], quiz[i].options[2]);
        printf("Answer: ");
        answer = readInt();

        if (answer == quiz[i].correct) {
            puts("Correct!");
            score++;
        } else {
            printf("Incorrect. It is %s.\n", quiz[i].options[quiz[i].correct - 1]);
        }
    }

    printf("\nFinal score: %d/%d\n", score, TOTAL);
    return 0;
}
