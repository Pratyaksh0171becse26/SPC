#include <stdio.h>

#define PI 3.14159                  /* constant using #define */
const int DAYS_IN_WEEK = 7;         /* constant using const qualifier */

int main(void)
{
    /* Variables of different types */
    int student_count = 30;         /* valid name */
    float item_price = 99.5f;
    char grade = 'A';
    double distance = 12345.678;

    printf("student_count = %d\n", student_count);
    printf("item_price    = %.2f\n", item_price);
    printf("grade         = %c\n", grade);
    printf("distance      = %.3f\n", distance);

    /* Constants */
    printf("PI (macro)          = %f\n", PI);
    printf("DAYS_IN_WEEK (const) = %d\n", DAYS_IN_WEEK);

    /* Naming conventions:
       Valid   : total_marks, _count, studentAge
       Invalid : 2value (starts with digit), int (keyword), my-var (hyphen) */

    /* Scope demonstration */
    int x = 10;
    printf("\nOuter x = %d\n", x);
    {
        int x = 20;                 /* new variable hides the outer x */
        printf("Inner x = %d\n", x);
    }
    printf("Outer x again = %d\n", x);
    return 0;
}
