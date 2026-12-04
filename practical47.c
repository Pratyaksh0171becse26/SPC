/* Practical 47: Calculates the sum of the even numbers from 1 to n. */
#include<stdio.h>
int main(){
    int i, sum = 0, n;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++){
    if (i % 2 == 0){
    sum += i;
    }
    }
    printf("%d", sum);
    return 0;
}
