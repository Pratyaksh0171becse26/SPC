/* Practical 12: Prints sizes and limits of short and long int, and declares signed and unsigned variables. */
#include <stdio.h>
#include <limits.h>
int main() {
    short int a= 10;
    long int b= 20;
    signed short int c = -5;
    unsigned long int d = 100;
    printf("the size of variable a is: %zu\n", sizeof(a));
    printf("the size of variable b is: %zu\n", sizeof(b));
    
    printf("the min range of short signed int is %hd\n and maxshort signed int is %hd\n", SHRT_MIN, SHRT_MAX);
    printf("the min range of long unsigned int is %lu\n and max long unsigned int is %lu\n", 0UL, ULONG_MAX);   
    return 0;
}
