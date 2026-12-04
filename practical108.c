/*Sum, Count and Maximum Until Zero*/
#include <stdio.h>
int main(void) {
    int num;
    int count = 0;
    long long sum = 0;
    int max = 0;
    do {
        scanf("%d", &num);
        if (num != 0) {
            if (count == 0 || num > max) {
                max = num;
            }
            sum += num;
            count++;
        }
    } while (num != 0);
    if (count == 0) {
        printf("No numbers entered\n");
    } else {
        printf("Count = %d\n", count);
        printf("Sum = %lld\n", sum);
        printf("Max = %d\n", max);
    }
    return 0;
}