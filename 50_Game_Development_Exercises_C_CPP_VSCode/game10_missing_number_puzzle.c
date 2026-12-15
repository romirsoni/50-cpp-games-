/*
 * Name      : Romir Soni
 * Exercise  : 10. Missing Number Puzzle
 * Objective : Find the missing term in a sequence.
 * Extension : Generate a multiplication or subtraction sequence. (included)
 * Logic     : "type" selects an addition, subtraction or multiplication pattern. The
 *             loop prints four terms and changes "term" after each one, so at the end
 *             "term" holds the missing fifth value.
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
    int type, term, step, i, answer;

    srand((unsigned)time(NULL));
    type = rand() % 3;                 /* 0 add, 1 subtract, 2 multiply */

    if (type == 2) {
        term = rand() % 4 + 1;
        step = rand() % 2 + 2;         /* multiply by 2 or 3 */
    } else {
        term = (type == 0) ? rand() % 10 + 1 : rand() % 20 + 40;
        step = rand() % 8 + 2;
    }

    puts("=== Missing Number Puzzle - by Romir Soni ===");
    for (i = 1; i <= 4; i++) {
        printf("%d, ", term);
        if (type == 0)
            term += step;
        else if (type == 1)
            term -= step;
        else
            term *= step;
    }
    printf("? Your answer: ");
    answer = readInt();

    if (answer == term)
        printf("Correct: ");
    else
        printf("Incorrect. Answer is %d: ", term);

    if (type == 0)
        printf("add %d each time\n", step);
    else if (type == 1)
        printf("subtract %d each time\n", step);
    else
        printf("multiply by %d each time\n", step);
    return 0;
}
