/*
 * Name      : Romir Soni
 * C Program : 22. Matrix transpose
 * Problem   : Find the transpose of a matrix by interchanging rows and columns.
 * Logic     : Each element a[i][j] is placed into t[j][i], so an r x c matrix becomes a
 *             c x r matrix.
 */
#include <stdio.h>

int main(void)
{
    int a[10][10], t[10][10], r, c, i, j;

    printf("Enter rows and columns (max 10): ");
    scanf("%d%d", &r, &c);
    if (r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Invalid size\n");
        return 1;
    }

    printf("Input matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            t[j][i] = a[i][j];

    printf("Transpose:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++)
            printf("%d ", t[i][j]);
        printf("\n");
    }

    return 0;
}
