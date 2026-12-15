/*
 * Name      : Romir Soni
 * C Program : 2. Find the largest of three numbers
 * Problem   : Read three integers and display the largest.
 * Logic     : Assume a is the largest, then compare b and c with it and update it when
 *             a bigger value is found.
 */
#include <stdio.h>

int main(void)
{
    int a, b, c, largest;

    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);

    largest = a;
    if (b > largest)
        largest = b;
    if (c > largest)
        largest = c;

    printf("Largest = %d\n", largest);
    return 0;
}
