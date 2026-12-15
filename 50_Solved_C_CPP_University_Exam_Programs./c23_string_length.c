/*
 * Name      : Romir Soni
 * C Program : 23. String length without strlen()
 * Problem   : Count the characters in a string without using strlen().
 * Logic     : Move through the string until '\0' is reached. The newline character
 *             added by fgets() is not counted.
 */
#include <stdio.h>

int main(void)
{
    char str[100];
    int i = 0;

    printf("Enter a line: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    while (str[i] != '\0' && str[i] != '\n')
        i++;

    printf("Length = %d\n", i);
    return 0;
}
