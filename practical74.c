/*Factorial of a number*/
#include <stdio.h>
#include <limits.h>
#include <stdbool.h>
#include <stdlib.h>
#include <math.h>
long fact(int n) {
    long long factorial = 1;
    for (int i = 2; i <= n; i++) {
        factorial *= i;
    }
    return (long)factorial;
}
int main()
{
   int n;
   scanf("%d",&n);
   printf("%ld", fact(n));
}