/*
 * Name      : Romir Soni
 * Exercise  : 17. Temperature Category
 * Objective : Guess whether a temperature is cold, moderate or hot.
 * Extension : Change the category ranges. (included)
 * Logic     : The book uses below 15 for cold and above 30 for hot. Here the ranges are
 *             changed to below 18 and above 32. They are named constants, so they can
 *             be changed in one place.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define COLD_LIMIT 18   /* below 18 C is cold  */
#define HOT_LIMIT  32   /* above 32 C is hot   */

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
    const char *names[] = {"", "Cold", "Moderate", "Hot"};
    int temperature, pick, correct;

    srand((unsigned)time(NULL));
    temperature = rand() % 41;

    if (temperature < COLD_LIMIT)
        correct = 1;
    else if (temperature <= HOT_LIMIT)
        correct = 2;
    else
        correct = 3;

    puts("=== Temperature Category - by Romir Soni ===");
    printf("%d C: 1 Cold  2 Moderate  3 Hot: ", temperature);
    pick = readInt();

    if (pick == correct)
        puts("Correct forecast!");
    else
        printf("Incorrect forecast. It is %s.\n", names[correct]);
    printf("Ranges: Cold below %d, Moderate %d-%d, Hot above %d\n",
           COLD_LIMIT, COLD_LIMIT, HOT_LIMIT, HOT_LIMIT);
    return 0;
}
