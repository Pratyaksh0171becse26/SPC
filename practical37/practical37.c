/* Practical 37: Checks whether a number is a palindrome by reversing its digits. */
#include<stdio.h>
int main(){
    long long int n;
    long long int reverse=0;
    printf("Enter the number: ");
    scanf("%lld",&n);
    long long int original = n;
    while(n>0){
        int digit = n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    if(reverse==original){
        printf("Palindrome");
    }
    else{
        printf("Not a Palindrom");
    }
    return 0;

}
