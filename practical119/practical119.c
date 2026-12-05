/*Operator Associativity bookmark_border*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int d=a/b*c;
    printf("%d\n",d);
    int e=a-b-c;
    printf("%d\n",e);
    int f=a%b*c;
    printf("%d\n",f);
    a-=b-=c;
    printf("%d",a);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}