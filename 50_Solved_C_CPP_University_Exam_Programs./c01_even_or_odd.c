/*
 * Name      : Romir Soni
 * C Program : 1. Check whether a number is even or odd
 * Problem   : Accept an integer and identify whether it is even or odd.
 * Logic     : A number is even if n % 2 is 0, otherwise it is odd.
 */
#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("Even number\n");
    else
        printf("Odd number\n");

    return 0;
}
