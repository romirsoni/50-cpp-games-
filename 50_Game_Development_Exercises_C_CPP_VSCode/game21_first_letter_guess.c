/*
 * Name      : Romir Soni
 * Exercise  : 21. First Letter Guess
 * Objective : Guess the first letter of a secret animal.
 * Extension : Ask the player to guess the whole word. (included)
 * Logic     : The first letter is compared with word[0]. The whole-word guess is
 *             changed to small letters and then compared using strcmp(), which returns
 *             0 when two strings are equal.
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    const char word[] = "elephant";
    char letter, guess[50];
    int i, points = 0;

    puts("=== First Letter Guess - by Romir Soni ===");
    puts("Clue: A large animal with a trunk.");

    printf("First letter: ");
    if (scanf(" %c", &letter) != 1)
        return 0;
    if (tolower((unsigned char)letter) == word[0]) {
        puts("Correct letter!");
        points++;
    } else {
        printf("Not correct. It starts with '%c'.\n", word[0]);
    }

    printf("Now guess the whole word: ");
    scanf("%*[^\n]");                  /* skip extra text typed after the letter */
    if (scanf("%49s", guess) != 1)
        return 0;
    for (i = 0; guess[i] != '\0'; i++)
        guess[i] = (char)tolower((unsigned char)guess[i]);

    if (strcmp(guess, word) == 0) {
        puts("Correct! It is elephant.");
        points++;
    } else {
        puts("Not correct. It is elephant.");
    }

    printf("Score: %d/2\n", points);
    return 0;
}
