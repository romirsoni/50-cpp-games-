/*
 * Name      : Romir Soni
 * C Program : 9. Check Armstrong number (three-digit version)
 * Problem   : Check whether a three-digit number equals the sum of the cubes of its
 *             digits.
 * Logic     : Extract each digit with % 10, add its cube to sum, and compare sum with
 *             the original number. Example: 153 = 1 + 125 + 27.
 */
#include <stdio.h>

int main(void)
{
    int n, original, digit, sum = 0;

    printf("Enter a three-digit number: ");
    scanf("%d", &n);

    original = n;
    while (n > 0) {
        digit = n % 10;
        sum += digit * digit * digit;
        n /= 10;
    }

    if (sum == original)
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");

    return 0;
}
