/*Profit or Loss*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,b;
 scanf("%d %d",&a,&b);
 int c=b-a;
 if(c>0){
     printf("Profit\n%d",c);
 }
 else if(c<0){
     printf("Loss\n%d",c*-1);
 }
 else{
printf("No Profit No Loss");}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
