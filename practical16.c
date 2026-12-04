/* Practical 16: Reads two integers and prints their AND, OR, XOR and NOT results; second program prints a left shift. */
#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    printf("%d",a&b);
    printf("%d",a|b);
    printf("%d",a^b);
    printf("%d",~a);
    return 0;
}

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",n<<1);
    printf("%d",n<<1);printf("%d",n<<1);printf("%d",n<<1);
}
