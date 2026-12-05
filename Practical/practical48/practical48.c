/* Practical 48: Checks whether a number is prime; also demonstrates sqrt, ceil, floor and pow, string functions strlen, strcpy and strcmp, character checks, and the current time. Contains several programs. */
#include <stdio.h>
int main()
{
    int n, i, ;
    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 2; i <= n - 1; i++)
    {
        if (n % i == 0)
        {
            printf("Not Prime");
            return 0;
        }
    }
    printf("Number is Prime");
}

#include <stdio.h>
int main()
{
    int n, i, flag;
    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 2; i <= n - 1; i++)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
    }
    printf("Number is Prime");
    if (flag == 0)
    {
        printf("Number is Prime");
    }
    else
    {
        printf("Number is not Prime");
    }
}

#include <math.h>
#include <stdio.h>
int main()
{
    double n;
    scanf("%lf", &n);
    printf("square root of the number %.01lf is %.3lf\n", n, sqrt(n));
    printf("ceiling value of the number is %.2lf\n", ceil(4.8));
    printf("floor value of the umber is %.2lf\n", floor(4.8));
    printf("the power of a number is %.2lf\n", pow(2, 3));
    return 0;
}

#include <string.h>
#include <stdio.h>
#include <ctype.h>
#include <time.h>
void main()
{
    char ch = 'P';
    char s[50] = "hola";
    char s1[50];
    printf("%d\n", strlen(s));
    strcpy(s1, s);
    printf("%s\n", s1);

    if (strcmp(s, s1) == 0)
    {
        printf("equal\n");
    }
    else
    {
        printf("not equal\n");
    }
    if (isalpha(ch))
    {
        printf("alphabet\n");
    }
    else
    {
        printf("number\n");
    }
    if(islower('P')){
        printf("upper");
    
    }
    else{
        printf("lower");
    }
    time_t t;
    t = time(NULL);
    printf("today time %s ",ctime(&t));
}
