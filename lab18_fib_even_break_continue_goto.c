#include <stdio.h>

int main(void)
{
    int i, a, b, next, N, sum = 0;

    /* (a) First 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers:\n");
    a = 0; b = 1;
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n\n");

    /* (b) Sum of even numbers up to N, using continue to skip odd numbers */
    printf("(b) Enter N: ");
    scanf("%d", &N);
    for (i = 1; i <= N; i++) {
        if (i % 2 != 0)
            continue;                 /* skip odd numbers */
        sum += i;
    }
    printf("Sum of even numbers up to %d = %d\n\n", N, sum);

    /* (c) break: stop the loop when i reaches 6 */
    printf("(c) break demo: ");
    for (i = 1; i <= 10; i++) {
        if (i == 6)
            break;
        printf("%d ", i);
    }
    printf("\n\n");

    /* (c) goto: loop implemented with a label */
    printf("(c) goto demo: ");
    i = 1;
start:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto start;
    }
    printf("\n");
    return 0;
}
