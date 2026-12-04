#include <stdio.h>

/* Returns n! (factorial) */
int factorial(int n)
{
    int i, result = 1;
    for (i = 2; i <= n; i++)
        result *= i;
    return result;
}

/* Returns 1 if n is prime, otherwise 0 */
int is_prime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

/* Swaps two integers. Pointers are needed so the caller's variables change. */
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void)
{
    int choice, n, a, b;

    printf("1. Factorial\n2. Prime check\n3. Swap two numbers\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter n: ");
            scanf("%d", &n);
            printf("%d! = %d\n", n, factorial(n));
            break;
        case 2:
            printf("Enter n: ");
            scanf("%d", &n);
            printf("%d is %s\n", n, is_prime(n) ? "prime" : "not prime");
            break;
        case 3:
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            swap(&a, &b);
            printf("After swapping: a = %d, b = %d\n", a, b);
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
