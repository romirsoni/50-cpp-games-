/*
 * Name      : Romir Soni
 * C Program : 6. Generate the Fibonacci series
 * Problem   : Print the first n Fibonacci terms.
 * Logic     : Start with 0 and 1. Every next term is the sum of the previous two terms.
 */
#include <stdio.h>

int main(void)
{
    int n, i;
    long long first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("%lld ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}
