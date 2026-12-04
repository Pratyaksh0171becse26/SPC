#include <stdio.h>

/* Prints a 6 x 6 multiplication-style pattern:
   1  2  3  4  5  6
   2  4  6  8 10 12
   ...
   6 12 18 24 30 36 */
int main(void)
{
    int i, j;
    const int N = 6;

    for (i = 1; i <= N; i++) {
        for (j = 1; j <= N; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    return 0;
}
