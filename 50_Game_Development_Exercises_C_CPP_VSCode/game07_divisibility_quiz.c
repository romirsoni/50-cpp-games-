/*
 * Name      : Romir Soni
 * Exercise  : 7. Divisibility Quiz
 * Objective : Decide whether a number is divisible by a chosen divisor.
 * Extension : Include divisors 4, 6 and 9. (included)
 * Logic     : The number is divisible when n % d is 0. switch accepts only the allowed
 *             divisors (2, 3, 4, 5, 6, 9), and the player's 1/0 answer is compared with
 *             the real result.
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
    int n, d, answer, correct;

    srand((unsigned)time(NULL));
    n = rand() % 90 + 10;

    puts("=== Divisibility Quiz - by Romir Soni ===");
    printf("Number %d. Divisor (2,3,4,5,6,9): ", n);
    d = readInt();

    switch (d) {
        case 2: case 3: case 4: case 5: case 6: case 9:
            break;
        default:
            puts("Invalid divisor");
            return 0;
    }

    printf("Divisible? 1 Yes, 0 No: ");
    answer = readInt();
    if (answer != 0 && answer != 1) {
        puts("Invalid answer");
        return 0;
    }

    correct = (n % d == 0);
    puts(answer == correct ? "Correct!" : "Incorrect");
    printf("%d %% %d = %d\n", n, d, n % d);
    return 0;
}
