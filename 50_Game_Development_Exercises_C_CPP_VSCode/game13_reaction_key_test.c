/*
 * Name      : Romir Soni
 * Exercise  : 13. Reaction Key Test
 * Objective : Respond to a displayed key prompt.
 * Extension : Use a timing library to measure response time. (included)
 * Logic     : A random letter is shown as the target. timespec_get() from time.h
 *             records the time before and after the key is read; the difference is the
 *             reaction time in seconds. toupper() makes the check ignore case.
 */
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>

int main(void)
{
    char target, key;
    struct timespec start, end;
    double seconds;

    srand((unsigned)time(NULL));
    target = (char)('A' + rand() % 26);

    puts("=== Reaction Key Test - by Romir Soni ===");
    printf("Press Enter when you are ready...");
    while (getchar() != '\n' && !feof(stdin)) {
        /* wait for Enter */
    }

    printf("REACTION TEST: Type %c and press Enter: ", target);
    fflush(stdout);
    timespec_get(&start, TIME_UTC);
    if (scanf(" %c", &key) != 1)
        return 0;
    timespec_get(&end, TIME_UTC);

    seconds = (double)(end.tv_sec - start.tv_sec) + (end.tv_nsec - start.tv_nsec) / 1e9;

    if (toupper((unsigned char)key) == target)
        puts("Good response!");
    else
        puts("Wrong key. Try again.");
    printf("Your time: %.2f seconds\n", seconds);
    return 0;
}
