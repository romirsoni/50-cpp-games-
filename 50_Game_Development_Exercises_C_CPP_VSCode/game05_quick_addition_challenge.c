/*
 * Name      : Romir Soni
 * Exercise  : 5. Quick Addition Challenge
 * Objective : Solve a random addition question.
 * Extension : Add subtraction and multiplication questions. (included)
 * Logic     : The loop asks one question for each operator stored in the ops array.
 *             switch calculates the correct answer, which is then compared with the
 *             player's answer.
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
    const char ops[] = {'+', '-', '*'};
    int a, b, i, answer, correct = 0, score = 0;

    srand((unsigned)time(NULL));
    puts("=== Quick Addition Challenge - by Romir Soni ===");

    for (i = 0; i < 3; i++) {
        if (ops[i] == '*') {          /* smaller numbers for multiplication */
            a = rand() % 12 + 1;
            b = rand() % 12 + 1;
        } else {
            a = rand() % 50 + 1;
            b = rand() % 50 + 1;
        }

        switch (ops[i]) {
            case '+': correct = a + b; break;
            case '-': correct = a - b; break;
            case '*': correct = a * b; break;
        }

        printf("%d %c %d = ", a, ops[i], b);
        answer = readInt();
        if (answer == correct) {
            puts("Correct!");
            score++;
        } else {
            printf("Incorrect. Answer = %d\n", correct);
        }
    }

    printf("Score: %d/3\n", score);
    return 0;
}
