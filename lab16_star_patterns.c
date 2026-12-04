#include <stdio.h>

int main(void)
{
    int rows, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    /* Pattern (a): right-angled triangle */
    printf("\nPattern (a):\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    /* Pattern (b): right-aligned triangle */
    printf("\nPattern (b):\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)   /* leading spaces */
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
