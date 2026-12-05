/* Practical 27: Demonstrates type conversion (float to int casting) and char, signed char and unsigned char values. */
#include <stdio.h>
#include <limits.h>

void main(){
    char b = 66;
    signed char d = 200;
    unsigned char e = 250;
    int c = (int)10.5;
    short int a = 9999999;
    printf("the value of b is %c\n",b);
    printf("the value of c is %d\n",c);
    printf("the values of var d is %c\n",d);
    printf("the values of var e is %c\n",e);
    printf("the value of a is %hd\n",a);
}
