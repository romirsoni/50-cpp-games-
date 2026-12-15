/*
 * Name      : Romir Soni
 * C Program : 19. Linear search in an array
 * Problem   : Find whether a target value exists in an array.
 * Logic     : Compare key with every element from index 0. Stop at the first match;
 *             position stays -1 if there is no match.
 */
#include <stdio.h>

int main(void)
{
    int a[100], n, i, key, position = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid size\n");
        return 1;
    }

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter value to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            position = i;
            break;
        }
    }

    if (position == -1)
        printf("Not found\n");
    else
        printf("Found at position %d\n", position + 1);

    return 0;
}
