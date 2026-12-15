/*
 * Name      : Romir Soni
 * C Program : 5. Find the factorial of a number
 * Problem   : Calculate n! for a non-negative integer.
 * Logic     : Start fact at 1 and multiply it by every integer from 1 to n (0! = 1).
 *             20! is the largest factorial that fits in unsigned long long.
 */
#include <stdio.h>

int main(void)
{
    int n, i;
    unsigned long long fact = 1;

    printf("Enter a non-negative number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial is not defined for negative integers\n");
    } else if (n > 20) {
        printf("Number is too large (maximum 20)\n");
    } else {
        for (i = 1; i <= n; i++)
            fact = fact * i;
        printf("Factorial = %llu\n", fact);
    }

    return 0;
}
