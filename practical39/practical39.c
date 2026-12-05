/* Practical 39: Prints the Fibonacci series up to n terms. */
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
    return 0;
}
