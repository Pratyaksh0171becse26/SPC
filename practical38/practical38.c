/* Practical 38: Prints the first n Fibonacci numbers. */
#include<stdio.h>
int main(){
    int c, i, n, a = 0, b = 1;
    printf("Enter the number: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        c = a + b;
        printf("%d ", a);
        a = b;
        b = c;
    }
    printf("%d ", a);
    return 0;
}
