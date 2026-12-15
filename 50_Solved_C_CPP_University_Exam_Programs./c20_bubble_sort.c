/*
 * Name      : Romir Soni
 * C Program : 20. Sort an array in ascending order (bubble sort)
 * Problem   : Arrange array elements from smallest to largest.
 * Logic     : Compare adjacent elements and swap them if the left one is greater. After
 *             each pass the largest remaining value is at the end.
 */
#include <stdio.h>

int main(void)
{
    int a[100], n, i, j, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid size\n");
        return 1;
    }

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}
