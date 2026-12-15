/*
 * Name      : Romir Soni
 * C Program : 18. Find largest element in an array
 * Problem   : Find the maximum value stored in an array.
 * Logic     : Set largest to the first element, then update it whenever a greater
 *             element is found.
 */
#include <stdio.h>

int main(void)
{
    int a[100], n, i, largest;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid size\n");
        return 1;
    }

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    largest = a[0];
    for (i = 1; i < n; i++)
        if (a[i] > largest)
            largest = a[i];

    printf("Largest = %d\n", largest);
    return 0;
}
