/*
 * Name      : Romir Soni
 * C Program : 15. Multiplication table
 * Problem   : Print the multiplication table of a given number from 1 to 10.
 * Logic     : The loop runs i from 1 to 10 and prints n * i each time.
 */
#include <stdio.h>

int main(void)
{
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);

    return 0;
}
