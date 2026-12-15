/*
 * Name      : Romir Soni
 * C Program : 10. Check prime number
 * Problem   : Determine whether an integer greater than 1 is prime.
 * Logic     : Numbers below 2 are not prime. Try divisors from 2 while i * i <= n; if
 *             any divides n exactly, n is not prime.
 */
#include <stdio.h>

int main(void)
{
    int n, i, isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 2)
        isPrime = 0;

    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = 0;
            break;
        }
    }

    if (isPrime)
        printf("Prime number\n");
    else
        printf("Not a prime number\n");

    return 0;
}
