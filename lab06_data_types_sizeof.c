#include <stdio.h>

int main(void)
{
    char c = 'A';
    short s = 300;
    int i = 100000;
    long l = 1234567890L;
    long long ll = 9876543210LL;
    unsigned int u = 4000000000U;
    float f = 3.14f;
    double d = 3.14159265;
    long double ld = 2.718281828L;

    printf("Size of each data type (in bytes):\n");
    printf("char        : %zu\n", sizeof(char));
    printf("short       : %zu\n", sizeof(short));
    printf("int         : %zu\n", sizeof(int));
    printf("long        : %zu\n", sizeof(long));
    printf("long long   : %zu\n", sizeof(long long));
    printf("float       : %zu\n", sizeof(float));
    printf("double      : %zu\n", sizeof(double));
    printf("long double : %zu\n", sizeof(long double));

    printf("\nValues:\n");
    printf("char c = %c, short s = %d, int i = %d\n", c, s, i);
    printf("long l = %ld, long long ll = %lld\n", l, ll);
    printf("unsigned int u = %u\n", u);
    printf("float f = %f, double d = %lf, long double ld = %Lf\n", f, d, ld);

    /* Sample arithmetic */
    int a = 10, b = 3;
    printf("\na = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a / b (int)   = %d\n", a / b);
    printf("a / b (float) = %.3f\n", (float)a / b);
    return 0;
}
