/*
 * Name      : Romir Soni
 * Exercise  : 11. Word Length Guess
 * Objective : Guess the length of a secret word.
 * Extension : Hide the word and provide a category clue. (included)
 * Logic     : words and clues are parallel arrays, so the same index gives a word and
 *             its category. strlen() finds the real length. The word stays hidden until
 *             the player has guessed.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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
    const char *words[] = {"computer", "football", "mango", "elephant", "guitar"};
    const char *clues[] = {"Electronic device", "Sport", "Fruit", "Animal", "Musical instrument"};
    int index, guess, length;

    srand((unsigned)time(NULL));
    index = rand() % 5;
    length = (int)strlen(words[index]);

    puts("=== Word Length Guess - by Romir Soni ===");
    printf("Category clue: %s\n", clues[index]);
    printf("Guess the word length: ");
    guess = readInt();

    puts(guess == length ? "Correct!" : "Incorrect!");
    printf("The word was: %s (%d letters)\n", words[index], length);
    return 0;
}
