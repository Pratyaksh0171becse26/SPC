/* Practical 40: Demonstrates typedef by creating an alias for int and printing a variable declared with it. */
#include <stdio.h>
typedef int pratyaksh;

void main() {
    pratyaksh a = 5;
    printf("The value of a is %d", a);
}
