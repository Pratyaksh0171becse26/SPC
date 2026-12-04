/*Reverse and Original number are equal or not*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 int b=n/1000;
 int c=n%1000/100;
 int d=n%1000%100/10;
 int e=n%1000%100%10;
 int f=e*1000+d*100+c*10+b;
 if(n==f){
     printf("Equal");
 }
 else{
     printf("Not Equal");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
