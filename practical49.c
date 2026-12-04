/* Practical 49: Prints all prime numbers from 2 to n. */
#include <stdio.h>

int main()
{
    int n, j, flag;
    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i++)
    {
        flag = 0;

        for (j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        {
            printf("%d ", i);
        }
    }

    printf("\n");
    return 0;
}
