/*
 * Name      : Romir Soni
 * C Program : 7. Reverse a number
 * Problem   : Reverse the digits of an integer.
 * Logic     : n % 10 gives the last digit, reverse * 10 + digit appends it, and n / 10
 *             removes it. Repeat until n becomes 0.
 */
#include <stdio.h>

int main(void)
{
    int n, digit, reverse = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    printf("Reversed number = %d\n", reverse);
    return 0;
}
