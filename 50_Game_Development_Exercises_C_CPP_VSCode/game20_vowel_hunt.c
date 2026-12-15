/*
 * Name      : Romir Soni
 * Exercise  : 20. Vowel Hunt
 * Objective : Count vowels in a word to earn points.
 * Extension : Award one point per vowel. (included)
 * Logic     : The loop visits each character until '\0'. tolower() makes the check work
 *             for capital and small letters, and one point is added for every vowel.
 */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char word[100], c;
    int i, points = 0;

    puts("=== Vowel Hunt - by Romir Soni ===");
    printf("Enter word: ");
    if (scanf("%99s", word) != 1)
        return 0;

    for (i = 0; word[i] != '\0'; i++) {
        c = (char)tolower((unsigned char)word[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            points++;
            printf("Found '%c' (+1 point)\n", word[i]);
        }
    }

    printf("Vowels: %d\n", points);
    printf("Points earned: %d\n", points);
    return 0;
}
