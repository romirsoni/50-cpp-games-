/*
 * Name      : Romir Soni
 * C Program : 13. GCD of two numbers
 * Problem   : Find the greatest common divisor using Euclid's algorithm.
 * Logic     : Replace (a, b) with (b, a % b) until b becomes zero. Then a is the GCD.
 */
#include <stdio.h>

int main(void)
{
    int a, b, r;

    printf("Enter two non-negative integers: ");
    scanf("%d%d", &a, &b);

    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }

    printf("GCD = %d\n", a);
    return 0;
}
