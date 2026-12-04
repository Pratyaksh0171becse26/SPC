#include <stdio.h>
#include <math.h>

/* Compile with:  gcc lab09_equations.c -o lab09 -lm  */
int main(void)
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;                       /* V = u + at */
    S = u * t + 0.5f * a * t * t;        /* S = ut + (1/2)at^2 */

    printf("Enter b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);

    T = 2 * a + sqrt(b) + 9 * c;         /* T = 2a + sqrt(b) + 9c */
    H = sqrt(b * b + p * p);             /* H = sqrt(b^2 + p^2) */

    printf("\nV = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
    return 0;
}
