/*
 * Name      : Romir Soni
 * C Program : 3. Check positive, negative or zero
 * Problem   : Identify the sign of an entered number.
 * Logic     : n > 0 is positive, n < 0 is negative, and anything else is zero.
 */
#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n > 0)
        printf("Positive\n");
    else if (n < 0)
        printf("Negative\n");
    else
        printf("Zero\n");

    return 0;
}
