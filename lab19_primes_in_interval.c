#include <stdio.h>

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

/* Displays all prime numbers in [start, end] */
void display_primes(int start, int end)
{
    int i;
    for (i = start; i <= end; i++)
        if (is_prime(i))
            printf("%d ", i);
    printf("\n");
}

int main(void)
{
    int start, end, temp;

    printf("Enter start of interval: ");
    scanf("%d", &start);
    printf("Enter end of interval: ");
    scanf("%d", &end);

    if (start > end) {                /* make sure start <= end */
        temp = start;
        start = end;
        end = temp;
    }

    printf("Prime numbers between %d and %d:\n", start, end);
    display_primes(start, end);
    return 0;
}
