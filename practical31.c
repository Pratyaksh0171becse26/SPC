/* Practical 31: Assigns a letter grade (a+, a, b+, b, c, d or fail) to marks using an else-if ladder. Contains two versions. */
#include <stdio.h>
int main()
{
    int n;
    printf("enter marks");
    scanf("%d", &n);
    if (n >= 90)
    {
        printf("a+");
    }
    else if (n < 90 && n >= 80)
    {
        printf("a");
    }
    else if (n < 80 && n >= 70)
    {
        printf("b+");
    }
    else if (n < 70 && n >= 60)
    {
        printf("b");
    }
    else if (n < 60 && n >= 50)
    {
        printf("c");
    }
    else if (n < 50 && n > 40)
    {
        printf("d");
    }
    else
    {
        printf("fail");
    }
    return 0;
}

#include <stdio.h>
int main()
{
    int n;
    printf("enter marks: ");
    scanf("%d", &n);
    if (n >= 90)
        printf("a+");
    else if (n >= 80)
        printf("a");
    else if (n >= 70)
        printf("b+");
    else if (n >= 60)
        printf("b");
    else if (n >= 50)
        printf("c");
    else if (n >= 39)
        printf("d");
    else
        printf("fail");
    return 0;
}
