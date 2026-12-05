/*Swap two variables without using a third variable*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int a,b;
 while(scanf("%d\n%d",&a,&b)){
     a=a+b;
     b=a-b;
     a=a-b;
     printf("%d\n%d\n",a,b);
     return 0;
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}