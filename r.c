// arthermatic +,-,*,/,%
// relational operators <,>,<=,>=,==,!=
// logical operators (two conditions) &&, ||, ~
// binary operators (bits) &, |, ^, <<, >>, binary not
// increment and decrement ++, --, (pre and post)
//  a= 10 printf(a) b=a++ printf(b and a)
//  assignment operators =. +=, -=, *=,/=
// a+=1; a=a+1;
// pointers int *a=&b;
// unary
// 10>20? printf("10 is greater"):printf("20 is greater")

// take marks of 5 subject of the student and would like to
// find average marks
#include <stdio.h>
void main()
{
    float a, b, c, d, e;
    printf("Enter the marks of first subject");
    scanf("%f", &a);
    printf("Enter the marks of second subject");
    scanf("%f", &b);
    printf("Enter the marks of third subject");
    scanf("%f", &c);
    printf("Enter the marks of fourth subject");
    scanf("%f", &d);
    printf("Enter the marks of fifth subject");
    scanf("%f", &e);
    // scanf("%f %f %f %f %f %f")

    float average = (a + b + c + d + e) / 5.0;
    printf("Average of five subjects is: %.2f", average);
}

//three digit number 1 2 3 
//sum, product, reverse, difference original and reverse
