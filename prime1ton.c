#include <stdio.h>

int main()
{
    int n, j, flag;
    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i++)
    {
        flag = 0;  // reset for each number

        for (j = 2; j <= i / 2; j++)  // checking up to i/2 is enough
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