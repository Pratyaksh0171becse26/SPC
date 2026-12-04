#include <stdio.h>

int main(void)
{
    int num, temp, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
        num = -num;                    /* work with the absolute value */

    /* Count digits (do-while handles 0, which has one digit) */
    temp = num;
    do {
        count++;
        temp /= 10;
    } while (temp != 0);

    /* Reverse the number */
    temp = num;
    while (temp != 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", rev);   /* leading zeros are dropped, e.g. 1200 -> 21 */
    return 0;
}
