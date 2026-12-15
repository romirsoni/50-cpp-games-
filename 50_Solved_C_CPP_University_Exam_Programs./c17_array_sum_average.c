/*
 * Name      : Romir Soni
 * C Program : 17. Array sum and average
 * Problem   : Read n array elements and calculate their sum and average.
 * Logic     : Add each element to sum while reading it. (float)sum / n forces
 *             floating-point division for the average.
 */
#include <stdio.h>

int main(void)
{
    int a[100], n, i, sum = 0;
    float average;

    printf("Enter number of elements (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid size\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter element: ");
        scanf("%d", &a[i]);
        sum += a[i];
    }

    average = (float)sum / n;
    printf("Sum = %d\nAverage = %.2f\n", sum, average);
    return 0;
}
