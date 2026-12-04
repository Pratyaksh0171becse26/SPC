#include <stdio.h>

/* Armstrong number: sum of each digit raised to the power of the
   number of digits equals the number itself. e.g. 153 = 1^3 + 5^3 + 3^3 */
int main(void)
{
    int num, temp, digits = 0, sum = 0, digit, product, p;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Negative numbers are not considered.\n");
        return 1;
    }

    /* Count digits using a for loop */
    for (temp = num; temp > 0; temp /= 10)
        digits++;
    if (num == 0)
        digits = 1;

    /* Sum of digits raised to the power 'digits' */
    for (temp = num; temp > 0; temp /= 10) {
        digit = temp % 10;
        product = 1;
        for (p = 1; p <= digits; p++)   /* digit^digits */
            product *= digit;
        sum += product;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
