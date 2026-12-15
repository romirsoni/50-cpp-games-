/*
 * Name      : Romir Soni
 * C Program : 12. Sum of digits
 * Problem   : Calculate the sum of all digits of a non-negative integer.
 * Logic     : Take the last digit with n % 10, add it to sum and remove it with n / 10
 *             until n is 0.
 */
#include <stdio.h>

int main(void)
{
    int n, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        sum += digit;
        n /= 10;
    }

    printf("Sum of digits = %d\n", sum);
    return 0;
}
