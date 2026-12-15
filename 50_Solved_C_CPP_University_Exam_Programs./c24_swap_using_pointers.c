/*
 * Name      : Romir Soni
 * C Program : 24. Swap two numbers using pointers
 * Problem   : Exchange two integer values using a function that receives their
 *             addresses.
 * Logic     : swap() receives the addresses of a and b, so *x and *y change the
 *             original variables. temp saves the first value.
 */
#include <stdio.h>

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void)
{
    int a = 10, b = 20;

    swap(&a, &b);

    printf("a = %d, b = %d\n", a, b);
    return 0;
}
