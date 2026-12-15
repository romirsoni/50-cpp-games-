/*
 * Name      : Romir Soni
 * C Program : 16. Sum of first n natural numbers
 * Problem   : Calculate 1 + 2 + ... + n.
 * Logic     : Use the formula n * (n + 1) / 2. For n = 10 this gives 10 * 11 / 2 = 55.
 */
#include <stdio.h>

int main(void)
{
    int n, sum;

    printf("Enter n: ");
    scanf("%d", &n);

    sum = n * (n + 1) / 2;

    printf("Sum = %d\n", sum);
    return 0;
}
