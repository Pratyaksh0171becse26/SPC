#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    /* Arithmetic */
    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    if (b != 0) {
        printf("a / b = %d\n", a / b);
        printf("a %% b = %d\n", a % b);
    } else {
        printf("Division by zero not allowed\n");
    }

    /* Relational */
    printf("\n--- Relational ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a >  b : %d\n", a > b);
    printf("a <  b : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    /* Logical */
    printf("\n--- Logical ---\n");
    printf("(a > 0 && b > 0) : %d\n", a > 0 && b > 0);
    printf("(a > 0 || b > 0) : %d\n", a > 0 || b > 0);
    printf("!(a > 0)         : %d\n", !(a > 0));

    /* Assignment */
    int c = a;
    printf("\n--- Assignment (c starts as a = %d) ---\n", c);
    c += b;  printf("c += b  -> %d\n", c);
    c -= b;  printf("c -= b  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
    c /= 2;  printf("c /= 2  -> %d\n", c);
    c %= 5;  printf("c %%= 5  -> %d\n", c);

    /* Increment / decrement */
    int i = a;
    printf("\n--- Increment/Decrement (i starts as %d) ---\n", i);
    printf("i++ (post) = %d, now i = %d\n", i++, i);
    printf("++i (pre)  = %d\n", ++i);
    printf("i--        = %d, now i = %d\n", i--, i);

    /* Bitwise */
    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    /* Unary */
    printf("\n--- Unary ---\n");
    printf("-a = %d, +b = %d\n", -a, +b);
    return 0;
}
