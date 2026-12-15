/*
 * Name      : Romir Soni
 * C Program : 11. Print prime numbers in a range
 * Problem   : Display all prime numbers between two entered limits.
 * Logic     : The outer loop visits each number and the inner loop tests its
 *             divisibility from 2 up to its square root.
 */
#include <stdio.h>

int main(void)
{
    int low, high, n, i, prime;

    printf("Enter lower and upper limits: ");
    scanf("%d%d", &low, &high);

    for (n = low; n <= high; n++) {
        prime = (n >= 2);
        for (i = 2; i * i <= n && prime; i++)
            if (n % i == 0)
                prime = 0;
        if (prime)
            printf("%d ", n);
    }
    printf("\n");

    return 0;
}
