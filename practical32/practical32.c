/* Practical 32: Prints the sum of the first n natural numbers and the factorial of n using loops, and the factorial using recursion. Contains several programs. */
#include<stdio.h>
int main(){
    int num,sum=0;
    scanf("%d",&num);

    for(int i=1;i<=num;i++)
    {
        sum +=i;
    }
    printf("The sum of first %d natural numbers is %d",num,sum);
}

#include<stdio.h>
int main(){
     int num,prod=1;

    scanf("%d",&num);

    for(int i=1;i<=num;i++){
    prod*=i;
    }
    printf("the factorial of %d number is %d",num,prod);

}

#include<stdio.h>
int factorial(){

}
#include <stdio.h>
int factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    return n*factorial(n-1);

}
void main(){
    int num;
    printf("Enter the number");
    scanf("%d",&num);
    int res = factorial(num);
    printf("%d",res);
}
