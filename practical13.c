/* Practical 13: Shows the value, size and ASCII code of a char, and the sizes and ranges of short, long, float, double and char. */
#include <stdio.h>
#include <limits.h>
#include <float.h>
void main() {
    short int b=10;
    long int c=10000;
    float d=10.56;
    double e=189.8765456;
    char a='A';
    printf("the value of a is %c\n",a);
    printf("the size of a is %zu\n",sizeof(a));
    printf("the ascii value of a is %d\n",a);
    printf("the range value of signed char is %d and max range is %d\n",SCHAR_MIN, SCHAR_MAX);
    printf("the range value of unsigned char is from 0 and max value is %u\n",UCHAR_MAX);
    printf("the size of b is %zu\n",sizeof(b));
    printf("the size of c is %zu\n",sizeof(c));
    printf("the size of d is %zu\n",sizeof(d));
    printf("the size of e is %zu\n",sizeof(e));
}
