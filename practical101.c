/*Armstrong Number Check bookmark_border*/
#include <stdio.h>
int main(void) {
    long long n;
    scanf("%lld", &n);
    long long original = n;
    int digits = 0;
    long long temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    long long sum = 0;
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        long long power = 1;
        for (int i = 0; i < digits; i++) {
            power *= digit;
        }
        sum += power;
        temp /= 10;
    }
    printf("Sum = %lld\n", sum);
    if (sum == original) {
        printf("Armstrong Number\n");
    } else {
        printf("Not an Armstrong Number\n");
    }
    return 0;
}