/*Factorial of a number using function*/
#include <stdio.h>
void factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    printf("%lld\n", result);
}
int main()
{
    int num;
    scanf ("%d", &num);
    factorial(num);
    return 0;
}