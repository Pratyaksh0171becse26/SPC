/* Practical 17: Reads two numbers and prints their sum, difference, product, quotient and remainder. */
#include <stdio.h>
int main()
{
    int a, b;
    printf("enter the first number: ");
    scanf("%d", &a);
    printf("enter the second number: ");
    scanf("%d", &b);
    printf("the addition of two numbers is: %d\n", a + b);
    printf("the subtraction of two numbers is: %d\n", a - b);
    printf("the multiplication of two numbers is: %d\n", a * b);
    printf("the division of two numbers is: %.2f\n", (float)a / b);
    printf("the modulus of two numbers is: %d\n", a % b);
    return 0;
}
