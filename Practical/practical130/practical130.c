/*Consecutive Sum Splits*/
#include <stdio.h>
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    for (int j = 1; j <= n; j++) {
        int sum = 0;
        for (int i = j; i <= n; i++) {
            sum += i;
            if (sum >= n) {
                if (sum == n && i > j) {
                    for (int k = j; k <= i; k++) {
                        printf("%d%s", k, k == i ? "\n" : " ");
                    }
                    count++;
                }
                break;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}