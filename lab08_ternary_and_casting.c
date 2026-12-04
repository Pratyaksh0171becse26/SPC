#include <stdio.h>

int main(void)
{
    int a, b, c, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    /* Ternary operator: condition ? value_if_true : value_if_false */
    max = (a > b) ? a : b;
    max = (max > c) ? max : c;
    printf("Maximum = %d\n", max);

    /* Type casting */
    int p = 7, q = 2;
    printf("\np / q (int division)     = %d\n", p / q);
    printf("p / q (cast to float)    = %.2f\n", (float)p / q);

    float f = 3.99f;
    printf("float 3.99 cast to int   = %d\n", (int)f);

    int code = 65;
    printf("int 65 cast to char      = %c\n", (char)code);

    char ch = 'z';
    printf("char 'z' cast to int     = %d\n", (int)ch);
    return 0;
}
