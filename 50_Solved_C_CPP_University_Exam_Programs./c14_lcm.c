/*
 * Name      : Romir Soni
 * C Program : 14. LCM of two numbers
 * Problem   : Find the least common multiple of two positive integers.
 * Logic     : Find the GCD using Euclid's algorithm, then LCM = (a / GCD) * b. Both
 *             inputs must be positive.
 */
#include <stdio.h>

int main(void)
{
    int a, b, x, y, r, gcd;

    printf("Enter two positive integers: ");
    scanf("%d%d", &a, &b);

    if (a <= 0 || b <= 0) {
        printf("Both numbers must be positive\n");
        return 1;
    }

    x = a;
    y = b;
    while (y != 0) {
        r = x % y;
        x = y;
        y = r;
    }
    gcd = x;

    printf("LCM = %d\n", (a / gcd) * b);
    return 0;
}
