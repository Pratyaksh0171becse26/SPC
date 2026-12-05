/*Digital Root Using do-while Loop*/
#include <stdio.h>
int main()
{
    unsigned long long number;
    int rounds = 0;
    scanf("%llu", &number);
    unsigned long long value = number;
    do {
        unsigned long long sum = 0;
        while (value > 0) {
            sum += value % 10;
            value = value / 10;
        }
        value = sum;
        rounds++;
    } while (value >= 10);
    printf("Digital Root = %llu\n", value);
    printf("Rounds = %d\n", rounds);
    return 0;
}