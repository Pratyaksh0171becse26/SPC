/* Practical 6: Reads two integers from the user and prints their sum. */
#include<stdio.h>
void main(){
    int a,b;
    printf("Enter the first number: ");
    scanf("%d",&a);
    printf("Enter the second number: ");
    scanf("%d",&b);
    int res = a + b;
    printf("Answer: %d",res);
}
