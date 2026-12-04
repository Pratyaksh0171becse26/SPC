#include <stdio.h>

#define PI 3.14159               /* constant defined with #define */
#define MAX_STUDENTS 50
#define SQUARE(x) ((x) * (x))    /* macro with an argument */

/* This comment is removed by the preprocessor and has no effect on the output */
int main(void)
{
    float radius = 2.0f;

    printf("PI = %f\n", PI);
    printf("Max students = %d\n", MAX_STUDENTS);
    printf("Area of circle = %.2f\n", PI * SQUARE(radius));
    return 0;
}
