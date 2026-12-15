/*
 * Name      : Romir Soni
 * C Program : 8. Check palindrome number
 * Problem   : Check whether a number reads the same forward and backward.
 * Logic     : Store the original number, reverse it digit by digit and compare the two
 *             values.
 */
#include <stdio.h>

int main(void)
{
    int n, original, digit, reverse = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    original = n;
    while (n > 0) {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n /= 10;
    }

    if (original == reverse)
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");

    return 0;
}
